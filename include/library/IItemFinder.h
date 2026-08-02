//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_IITEMFINDER_H
#define QUANLYTHUVIEN_IITEMFINDER_H
#include <string>

#include "LibraryItem.h"



class IItemFinder {
public:
    virtual ~IItemFinder() = default;
    virtual LibraryItem* findItemById(int id) = 0;

};
#endif //QUANLYTHUVIEN_IITEMFINDER_H