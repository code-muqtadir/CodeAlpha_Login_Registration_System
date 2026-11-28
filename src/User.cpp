#include "User.h"

// Parameterized constructor...
User::User(string username, string salt, string passwordHash)
{
    this->username = username;
    this->salt = salt;
    this->passwordHash = passwordHash;
}

// Getter for username...
string User::getUsername() const
{
    return username;
}

// Getter for salt...
string User::getSalt() const
{
    return salt;
}

// Getter for password hash...
string User::getPasswordHash() const
{
    return passwordHash;
}