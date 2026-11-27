#include "Library.h"
#include <iostream>
#include <algorithm>

// Add a new book
bool Library::addBook(int id, const std::string& title) {
    // Check for duplicate ID
    if (searchBook(id) != nullptr) {
        return false;
    }

    // Add book to vector
    books.push_back({id, title});

    return true;
}

// Display all books
void Library::listBooks() const {
    if (books.empty()) {
        std::cout << "No books available.\n";
        return;
    }

    for (const Book& book : books) {
        std::cout << "ID: " << book.id
                  << " | Title: " << book.title << '\n';
    }
}

// Search book using ID
const Book* Library::searchBook(int id) const {
    auto it = std::find_if(
        books.begin(),
        books.end(),
        [id](const Book& book) {
            return book.id == id;
        }
    );

    if (it != books.end()) {
        return &(*it);
    }

    return nullptr;
}

// Sort books alphabetically
void Library::sortBooks() {
    std::sort(
        books.begin(),
        books.end(),
        [](const Book& a, const Book& b) {
            return a.title < b.title;
        }
    );
}

// Return total number of books
std::size_t Library::size() const {
    return books.size();
}
