#include "menu.h"

#include <iostream>
#include <limits>

int readMenuChoice(const std::string& prompt, int minimum, int maximum) {
    int choice = minimum - 1;

    while (choice < minimum || choice > maximum) {
        std::cout << prompt;

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = minimum - 1;
        }
    }

    return choice;
}
