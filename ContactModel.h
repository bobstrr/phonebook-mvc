#pragma once
#include "Contact.h"
#include <vector>
#include <functional>
#include <string>

class ContactModel {
public:
    void addObserver(std::function<void()> observer);
    void notifyObservers();

    bool addContact(const Contact& c);
    bool removeContact(const std::string& name);
    std::vector<Contact> search(const std::string& query) const;
    const std::vector<Contact>& getContacts() const;
    int getCount() const;

private:
    std::vector<Contact> contacts_;
    std::vector<std::function<void()>> observers_;
};
