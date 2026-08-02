//
// Created by nhatbang on 7/30/26.
//

#include "Magazine.h"

#include <iostream>
#include <ostream>

using namespace std;

Magazine::Magazine(int id, const std::string& title, int issueNumber)
    :LibraryItem(id, title), issueNumber(issueNumber){}

int Magazine::getIssueNumber() const {
    return issueNumber;
}
void Magazine::displayInfo() const {
    displayBasicInfo();
    cout << "So bao: " << issueNumber<< endl;
}

