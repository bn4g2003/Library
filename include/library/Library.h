//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_LIBRARY_H
#define QUANLYTHUVIEN_LIBRARY_H
#include <memory>
#include <vector>
#include <functional>
#include "IItemFinder.h"
#include "LibraryItem.h"

class Library : public IItemFinder {
private:
    std::vector<std::unique_ptr<LibraryItem>> items;
public:
    bool addItem(std::unique_ptr<LibraryItem> item);
    LibraryItem* findItemById(int id) override;
    void displayAllItems() const;
    void forEachItem(const std::function<void(const LibraryItem&)>& action) const;

};


#endif //QUANLYTHUVIEN_LIBRARY_H
