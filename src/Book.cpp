//
// Created by nhatbang on 7/30/26.
//
#include <iostream>
#include "Book.h"

using namespace std;

Book::Book(int id,const std::string& title,const std::string& author)
    :LibraryItem(id,title), author(author){}

void Book::displayInfo() const {
    displayBasicInfo();
    cout<<"tac gia: "<<author<<endl;
}