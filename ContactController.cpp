#include "ContactController.h"
#include <stdexcept>

ContactController::ContactController(ContactModel& model, ContactView& view)
    : model_(model), view_(view)
{
    model_.addObserver([this]() {
        view_.displayContacts(model_.getContacts());
    });
}

void ContactController::addContact() {
    try {
        Contact c = view_.getContactInput();
        if (model_.addContact(c)) {
            view_.showMessage("Контактът е добавен успешно.");
        } else {
            view_.showMessage("Контакт с този телефон вече съществува.");
        }
    } catch (const std::invalid_argument& ex) {
        view_.showMessage(std::string("Грешка: ") + ex.what());
    }
}

void ContactController::removeContact() {
    const std::string name = view_.getNameInput();
    if (model_.removeContact(name)) {
        view_.showMessage("Контактът е премахнат успешно.");
    } else {
        view_.showMessage("Контакт с това ime не е намерен.");
    }
}

void ContactController::searchContacts() {
    const std::string query = view_.getSearchQuery();
    const auto results = model_.search(query);
    view_.displaySearchResults(results);
}

void ContactController::run() {
    // Show initial (empty) list
    view_.displayContacts(model_.getContacts());

    bool running = true;
    while (running) {
        view_.displayMenu();
        int choice = view_.getChoice();
        switch (choice) {
            case 1: addContact();    break;
            case 2: removeContact(); break;
            case 3: searchContacts(); break;
            case 0: running = false; break;
            default: view_.showMessage("Невалиден избор."); break;
        }
    }
    view_.showMessage("Довиждане!");
}
