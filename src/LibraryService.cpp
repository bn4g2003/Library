//
// Created by nhatbang on 7/30/26.
//

#include "LibraryService.h"
#include "LibraryItem.h"
#include <iostream>

using namespace std;

LibraryService::LibraryService(IItemFinder& library)
    : library(library) {
}

bool LibraryService::borrowItem(int id) {
    LibraryItem * item= library.findItemById(id);
    if (item == nullptr) {
        return false;
    }
    return item->borrow();
}
bool LibraryService::returnItem(int id) {
    LibraryItem * item= library.findItemById(id);
    if (item == nullptr) {
        return false;
    }
    item->returnItem();
    return true;
}

