//
// Created by nhatbang on 7/30/26.
//

#include "LibraryItem.h"

#include <iostream>
#include <ostream>

using namespace std;

LibraryItem::LibraryItem(int id,const std::string& title)
    : id(id), title(title), isAvailable(true){}
int LibraryItem::getId() const {
    return id;
}
const std::string& LibraryItem::getTitle() const {
    return title;
}
bool LibraryItem::getIsAvailable() const {
    return isAvailable;
}

bool LibraryItem::borrow() {
    if (!isAvailable) {
        cout<<"Muon that bai"<<endl;
        return false;
    }
    else {
        isAvailable = false;
        cout<<"Muon thanh cong"<<endl;
        return true;
    }

}
void LibraryItem::returnItem() {
    isAvailable = true;
    cout<<"Tra thanh cong"<<endl;
}

void LibraryItem::displayBasicInfo() const{
    cout <<"Ma sp la: "<<id<<endl;
    cout <<"Ten sp la: "<<title<<endl;
    cout << "Tinh trang: ";
    if (!isAvailable) {
        cout <<"Da muon"<<endl;
    }
    else {
        cout <<"Co san"<<endl;
    }
}


