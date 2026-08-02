//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_MAGAZINE_H
#define QUANLYTHUVIEN_MAGAZINE_H
#include "LibraryItem.h"


class Magazine :public LibraryItem {
private:
    int issueNumber;
public:
    Magazine(int id, const std::string& title, int issueNumber);
    int getIssueNumber() const;
    void displayInfo() const override;
};


#endif //QUANLYTHUVIEN_MAGAZINE_H
