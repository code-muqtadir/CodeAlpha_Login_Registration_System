#ifndef PASSWORD_HASHER_H
#define PASSWORD_HASHER_H

#include <string>

using namespace std;

class PasswordHasher
{
public:
    // Generate a cryptographically secure random salt
    static string generateSalt();

    // Derive a password hash using PBKDF2-HMAC-SHA256
    static string hashPassword(const string& password, const string& salt);
};

#endif