#pragma once
#include "ContactModel.h"
#include "ContactView.h"

class ContactController {
public:
    ContactController(ContactModel& model, ContactView& view);

    void addContact();
    void removeContact();
    void searchContacts();
    void run();

private:
    ContactModel& model_;
    ContactView&  view_;
};
