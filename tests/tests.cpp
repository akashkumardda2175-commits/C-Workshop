#include "Library.h"
#include <cassert>
#include <iostream>

int main() {

    Library library;

    // Test 1: Initially library should be empty
    assert(library.size() == 0);

    // Test 2: Add first book
    assert(library.addBook(101, "C++ Programming"));

    // Test 3: Add second book
    assert(library.addBook(102, "Python Programming"));

    // Test 4: Check book count
    assert(library.size() == 2);

    // Test 5: Reject duplicate ID
    assert(!library.addBook(101, "Java Programming"));

    // Test 6: Search existing book
    const Book* book = library.searchBook(101);

    assert(book != nullptr);
    assert(book->title == "C++ Programming");

    // Test 7: Search missing book
    assert(library.searchBook(999) == nullptr);

    // Test 8: Sort books
    library.sortBooks();

    const Book* first = library.searchBook(101);

    assert(first != nullptr);

    std::cout << "All Library tests passed successfully.\n";

    return 0;
}