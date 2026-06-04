#include "Contact.h"
#include <stdexcept>
#include <algorithm>

Contact::Contact(const std::string& name, const std::string& phone, const std::string& email)
    : name_(name), phone_(phone), email_(email)
{
    if (!isValidName(name))
        throw std::invalid_argument("Невалидно ime: не трябва да е празно.");
    if (!isValidPhone(phone))
        throw std::invalid_argument("Невалиден телефон: само цифри и '+', минимум 7 символа.");
    if (!isValidEmail(email))
        throw std::invalid_argument("Невалиден email: не трябва да е празен.");
}

std::string Contact::to_string() const {
    return name_ + " | " + phone_ + " | " + email_;
}

bool Contact::isValidPhone(const std::string& phone) {
    if (phone.size() < 7) return false;
    for (size_t i = 0; i < phone.size(); ++i) {
        char c = phone[i];
        if (c == '+' && i == 0) continue;
        if (!std::isdigit(static_cast<unsigned char>(c))) return false;
    }
    return true;
}

bool Contact::isValidName(const std::string& name) {
    return !name.empty();
}

bool Contact::isValidEmail(const std::string& email) {
    return !email.empty();
}
