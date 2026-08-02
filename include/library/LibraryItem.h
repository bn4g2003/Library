//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_LIBRARYITEM_H
#define QUANLYTHUVIEN_LIBRARYITEM_H
#include <string>


class LibraryItem {
private:
    int id;
    std::string title;
    bool isAvailable;
public:
    LibraryItem(int id,const std::string& title);
    int getId() const;
    const std::string& getTitle() const;
    bool getIsAvailable() const;
    bool borrow();
    void returnItem();
    void displayBasicInfo() const;
    virtual void displayInfo() const=0;
    virtual ~LibraryItem() = default;
};


#endif //QUANLYTHUVIEN_LIBRARYITEM_H
