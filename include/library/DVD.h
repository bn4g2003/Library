//
// Created by nhatbang on 7/30/26.
//

#ifndef QUANLYTHUVIEN_DVD_H
#define QUANLYTHUVIEN_DVD_H
#include <string>
#include "LibraryItem.h"

#endif //QUANLYTHUVIEN_DVD_H
class DVD : public LibraryItem {
private:
    int durationMinutes;
public:
    DVD(int id, const std::string& title, int durationMinutes);
    int getDurationMinutes() const;
    void displayInfo() const override;
};