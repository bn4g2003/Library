//
// Created by nhatbang on 7/31/26.
//

#ifndef QUANLYTHUVIEN_LIBRARYFILEEXPORTER_H
#define QUANLYTHUVIEN_LIBRARYFILEEXPORTER_H

#include <string>
#include "Library.h"

class LibraryFileExporter {
public:
    bool exportToFile(const Library& library, const std::string& filePath) const;
};

#endif //QUANLYTHUVIEN_LIBRARYFILEEXPORTER_H
