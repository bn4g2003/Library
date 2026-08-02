#include "DVD.h"

#include <iostream>

#include "LibraryItem.h"
//
// Created by nhatbang on 7/30/26.
//
using namespace std;

DVD::DVD(int id, const string& title, int durationMinutes)
    : LibraryItem(id, title), durationMinutes(durationMinutes){}
int DVD::getDurationMinutes() const {
    return durationMinutes;
}
void DVD::displayInfo() const {
    displayBasicInfo();
    cout <<"Thoi gian dia: "<<durationMinutes<<endl;
}