#include "LibraryFileExporter.h"
#include <fstream>
//
// Created by nhatbang on 7/31/26.
using namespace std;
//
bool LibraryFileExporter::exportToFile(const Library& library,
                                       const std::string& filePath) const {
    ofstream outputFile(filePath);
    if (!outputFile.is_open()) {
        return false;
    }
    library.forEachItem([&outputFile](const LibraryItem& item) {
    outputFile << item.getId() << '|'
               << item.getTitle() << '|'
               << item.getIsAvailable() << '\n';
    });
    return outputFile.good();
}
