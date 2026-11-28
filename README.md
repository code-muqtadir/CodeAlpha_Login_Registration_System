# CodeAlpha Login and Registration System

A console-based Login and Registration System developed in C++ as part of the CodeAlpha internship program.

## Project Overview

This application allows users to create accounts and log in using a username and password. It validates user input, prevents duplicate usernames, and stores authentication data in a local file.

## Planned Features

- User registration with username and password.
- Input validation for usernames and passwords.
- Duplicate username detection.
- Secure password hashing instead of storing plain-text passwords.
- Login authentication using stored credentials.
- File-based user data storage.
- Clear success and error messages.

## Security Approach

The application will use:

- A unique random salt for each user.
- PBKDF2 with HMAC-SHA256 for password-based key derivation.
- Salted password hashes instead of plain-text passwords.

**Note:** This is an educational, local console application. It is not intended to replace production-grade authentication systems.

## Technologies

- Language: C++
- Compiler: GCC (MinGW-w64)
- IDE: Visual Studio Code
- Cryptographic library: OpenSSL
- Storage: Local text file

## Project Structure

```text
CodeAlpha_Login_Registration_System/
│
├── include/
│   ├── User.h
│   ├── AuthSystem.h
│   └── PasswordHasher.h
│
├── src/
│   ├── User.cpp
│   ├── AuthSystem.cpp
│   ├── PasswordHasher.cpp
│   └── main.cpp
│
├── data/
│   └── users.txt
│
├── tests/
│   └── test_auth.cpp
│
├── .gitignore
└── README.md
```

## Build and Run

Build instructions will be added after the project implementation and OpenSSL configuration are completed.

## Internship

Developed as part of the CodeAlpha C++ Programming Internship.