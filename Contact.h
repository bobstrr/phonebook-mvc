#pragma once
#include <string>

class Contact {
public:
    Contact(const std::string& name, const std::string& phone, const std::string& email);

    const std::string& getName()  const { return name_; }
    const std::string& getPhone() const { return phone_; }
    const std::string& getEmail() const { return email_; }

    std::string to_string() const;

private:
    std::string name_;
    std::string phone_;
    std::string email_;

    static bool isValidPhone(const std::string& phone);
    static bool isValidName(const std::string& name);
    static bool isValidEmail(const std::string& email);
};
