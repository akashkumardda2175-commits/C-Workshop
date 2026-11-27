#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include <vector>
#include <string>
#include <cstddef>

class Library {
private:
    std::vector<Book> books;

public:
    bool addBook(int id, const std::string& title);

    void listBooks() const;

    const Book* searchBook(int id) const;

    void sortBooks();

    std::size_t size() const;
};

#endif