#ifndef USER_H
#define USER_H

#include <string>
using namespace std;

class User
{
private:
    string username;
    string salt;
    string passwordHash;

public:
    // Parameterized constructor
    User(string username, string salt, string passwordHash);

    // Getters
    string getUsername() const;
    string getSalt() const;
    string getPasswordHash() const;
};

#endif