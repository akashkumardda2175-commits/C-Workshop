#include "Library.h"

#include <iostream>
#include <limits>

int main() {

    Library library;

    int choice = 0;

    do {

        std::cout << "\n===== BOOK LIBRARY SYSTEM =====\n";

        std::cout << "1. Add Book\n";
        std::cout << "2. List Books\n";
        std::cout << "3. Search Book\n";
        std::cout << "4. Sort Books\n";
        std::cout << "5. Exit\n";

        std::cout << "Enter your choice: ";

        if (!(std::cin >> choice)) {

            std::cout << "Invalid input. Enter a number.\n";

            std::cin.clear();

            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(),
                '\n'
            );

            continue;
        }

        switch (choice) {

            case 1: {

                int id;
                std::string title;

                std::cout << "Enter Book ID: ";

                if (!(std::cin >> id)) {

                    std::cout << "Invalid book ID.\n";

                    std::cin.clear();

                    std::cin.ignore(
                        std::numeric_limits<std::streamsize>::max(),
                        '\n'
                    );

                    break;
                }

                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(),
                    '\n'
                );

                std::cout << "Enter Book Title: ";

                std::getline(std::cin, title);

                if (title.empty()) {
                    std::cout << "Book title cannot be empty.\n";
                    break;
                }

                if (library.addBook(id, title)) {

                    std::cout << "Book added successfully.\n";

                } else {

                    std::cout << "Duplicate Book ID. Cannot add.\n";
                }

                break;
            }

            case 2: {

                library.listBooks();

                break;
            }

            case 3: {

                int id;

                std::cout << "Enter Book ID to search: ";

                if (!(std::cin >> id)) {

                    std::cout << "Invalid book ID.\n";

                    std::cin.clear();

                    std::cin.ignore(
                        std::numeric_limits<std::streamsize>::max(),
                        '\n'
                    );

                    break;
                }

                const Book* book = library.searchBook(id);

                if (book != nullptr) {

                    std::cout << "Book Found: "
                              << book->title << '\n';

                } else {

                    std::cout << "Book not found.\n";
                }

                break;
            }

            case 4: {

                library.sortBooks();

                std::cout << "Books sorted by title.\n";

                break;
            }

            case 5: {

                std::cout << "Exiting Library System.\n";

                break;
            }

            default: {

                std::cout << "Invalid choice. Try again.\n";
            }
        }

    } while (choice != 5);

    return 0;
}