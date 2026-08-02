//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_LIBRARYSERVICE_H
#define QUANLYTHUVIEN_LIBRARYSERVICE_H
#include "IItemFinder.h"

class LibraryService {
private:
    IItemFinder& library;

public:
    explicit LibraryService(IItemFinder& library);
    bool borrowItem(int id);
    bool returnItem(int id);
};


#endif //QUANLYTHUVIEN_LIBRARYSERVICE_H
