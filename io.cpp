/*
For chapter 2 quiz, functions to be used
*/
#include <iostream>

int readNumber() {
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;
    return x;
}

void writeAnswer(int x) { std::cout << "The answer is " << x << '\n'; }
