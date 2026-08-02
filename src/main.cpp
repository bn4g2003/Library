#include <iostream>
#include <memory>
#include <string>

#include "Book.h"
#include "DVD.h"
#include "Library.h"
#include "LibraryService.h"
#include "Magazine.h"
#include "LibraryFileExporter.h"

int main() {
    Library library;
    library.addItem(std::make_unique<Book>(1, "Dune", "Frank Herbert"));
    library.addItem(std::make_unique<Magazine>(2, "Dune", 1));
    library.addItem(std::make_unique<DVD>(3, "Sieu nhan gao", 200));
    library.displayAllItems();
    LibraryService libraryService(library);
    const bool borrowed = libraryService.borrowItem(2);
    std::cout << std::boolalpha
              << "Ket qua muon ID 2: " << borrowed << '\n';
    LibraryFileExporter exporter;
    const bool exported = exporter.exportToFile(library, "library.txt");

    std::cout << std::boolalpha
              << "Xuat file thanh cong: " << exported << '\n';
    return 0;
}
