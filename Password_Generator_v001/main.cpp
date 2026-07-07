
// ========================================
// Project: Password Generator
// Author:  Ronnel Macompas
// Created: Jul 7, 2026 - 
// Version: 001
// ========================================

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <fstream>

int main() {
    const std::string characters =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz"
        "0123456789"
        "!@#$%^&*()-_=+[]{}<>?/";

    int length;
    std::string password;
    char saveFile;

    std::cout << "Enter password length: ";
    std::cin >> length;

    // Initializing
    // Seed the random number generator
    std::srand(std::time(nullptr));

    for (int i = 0; i < length; i++) {
        int index = std::rand() % characters.length();
        password += characters[index];
    }

    std::cout << "Generated Password:\n";
    std::cout << "\033[43m" << password << "\033[0m" << std::endl;

    std::cout << "\nWould you to save in Text file? (y/n): ";
    std::cin >> saveFile;
    if (saveFile == 'Y' || saveFile == 'y') {
        // Create and open a text file
        std::ofstream file("generated-pass-output.txt");

        // Check if the file was opened successfully
        if (!file) {
            std::cerr << "\n\033[41mError: Unable to create file.\033[0m" << std::endl;
            return 1;
        }

        // Write to the file
        file << password;

        // Close the file
        file.close();

        std::cout << "\033[42mFile created successfully!\033[0m" << std::endl;
    }

    return 0;
}