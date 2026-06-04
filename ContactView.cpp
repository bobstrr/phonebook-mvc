#include "ContactView.h"
#include <iostream>
#include <stdexcept>

void ContactView::displayContacts(const std::vector<Contact>& contacts) const {
    std::cout << "\n===== Телефонен указател =====\n";
    if (contacts.empty()) {
        std::cout << "(няма добавени контакти)\n";
    } else {
        for (size_t i = 0; i < contacts.size(); ++i) {
            std::cout << "[" << i << "] " << contacts[i].to_string() << "\n";
        }
    }
    std::cout << "Общо: " << contacts.size() << " контакта\n";
    std::cout << "==============================\n";
}

void ContactView::displaySearchResults(const std::vector<Contact>& results) const {
    if (results.empty()) {
        std::cout << "→ Няма намерени резултати.\n";
    } else {
        std::cout << "→ Намерени резултати:\n";
        for (size_t i = 0; i < results.size(); ++i) {
            std::cout << "[" << i << "] " << results[i].to_string() << "\n";
        }
    }
}

void ContactView::displayMenu() const {
    std::cout << "[1] Добави контакт\n";
    std::cout << "[2] Премахни контакт\n";
    std::cout << "[3] Търси контакт\n";
    std::cout << "[0] Изход\n";
    std::cout << "Избор: ";
}

void ContactView::showMessage(const std::string& msg) const {
    std::cout << "→ " << msg << "\n";
}

Contact ContactView::getContactInput() const {
    std::string name, phone, email;
    std::cout << "Въведи ime: ";
    std::getline(std::cin, name);
    std::cout << "Въведи телефон: ";
    std::getline(std::cin, phone);
    std::cout << "Въведи email: ";
    std::getline(std::cin, email);
    // May throw std::invalid_argument — caller handles it
    return Contact(name, phone, email);
}

std::string ContactView::getNameInput() const {
    std::string name;
    std::cout << "Въведи ime за премахване: ";
    std::getline(std::cin, name);
    return name;
}

std::string ContactView::getSearchQuery() const {
    std::string query;
    std::cout << "Въведи запитване: ";
    std::getline(std::cin, query);
    return query;
}

int ContactView::getChoice() const {
    int choice;
    std::cin >> choice;
    std::cin.ignore();
    return choice;
}
