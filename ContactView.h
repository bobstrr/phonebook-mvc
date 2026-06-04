#pragma once
#include "Contact.h"
#include <vector>
#include <string>

class ContactView {
public:
    void displayContacts(const std::vector<Contact>& contacts) const;
    void displaySearchResults(const std::vector<Contact>& results) const;
    void displayMenu() const;
    void showMessage(const std::string& msg) const;

    Contact getContactInput() const;
    std::string getNameInput() const;
    std::string getSearchQuery() const;
    int getChoice() const;
};
