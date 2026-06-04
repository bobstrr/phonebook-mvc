#include "ContactModel.h"
#include <algorithm>

void ContactModel::addObserver(std::function<void()> observer) {
    observers_.push_back(std::move(observer));
}

void ContactModel::notifyObservers() {
    for (auto& obs : observers_)
        obs();
}

bool ContactModel::addContact(const Contact& c) {
    for (const auto& existing : contacts_) {
        if (existing.getPhone() == c.getPhone())
            return false;
    }
    contacts_.push_back(c);
    notifyObservers();
    return true;
}

bool ContactModel::removeContact(const std::string& name) {
    auto it = std::find_if(contacts_.begin(), contacts_.end(),
        [&name](const Contact& c) { return c.getName() == name; });
    if (it == contacts_.end()) return false;
    contacts_.erase(it);
    notifyObservers();
    return true;
}

std::vector<Contact> ContactModel::search(const std::string& query) const {
    std::vector<Contact> results;
    for (const auto& c : contacts_) {
        if (c.getName().find(query)  != std::string::npos ||
            c.getPhone().find(query) != std::string::npos)
        {
            results.push_back(c);
        }
    }
    return results;
}

const std::vector<Contact>& ContactModel::getContacts() const {
    return contacts_;
}

int ContactModel::getCount() const {
    return static_cast<int>(contacts_.size());
}
