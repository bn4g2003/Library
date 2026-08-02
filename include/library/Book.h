//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_BOOK_H
#define QUANLYTHUVIEN_BOOK_H
#include "LibraryItem.h"


class Book : public LibraryItem {
private:
    std::string author;
public:
    Book(int id,const std::string& title,const std::string& author);
    std::string getAuthor() const;
    void displayInfo() const override;
};


#endif //QUANLYTHUVIEN_BOOK_H
