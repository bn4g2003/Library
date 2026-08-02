//
// Created by nhatbang on 7/30/26.
//

#include "Library.h"
#include <iostream>

using namespace std;


LibraryItem* Library::findItemById(int id) {
    for (const std::unique_ptr<LibraryItem>& libraryItem : items) {
        if (libraryItem->getId() == id) {
            cout <<"ket qua tim kiem voi id: "<<id<< endl;
            libraryItem->displayInfo();
            return libraryItem.get();
        }
    }
    return nullptr;
}
bool Library::addItem(std::unique_ptr<LibraryItem> item) {
    if (item == nullptr || findItemById(item->getId())) {
        cout << "Khong hop le"<< endl;
        return false;
    }
    else {
        items.push_back(std::move(item));
        return true;
    }
}

void Library::displayAllItems() const {
    for (const std::unique_ptr<LibraryItem>& libraryItem : items) {
        libraryItem->displayInfo();
        std::cout << "----------------\n";
    }
}
void Library::forEachItem(
    const std::function<void(const LibraryItem&)>& action) const {
    for (const std::unique_ptr<LibraryItem>& item : items) {
        action(*item);
    }
}
