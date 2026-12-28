/* example of a header file, should go paired file header, other user defined
header, 3rd party header, standard library headers. It is conventiontial to name
the header the same thing as the file it is supposed to be heading, it is
important to also add the the paired header to the file it is supposed to be
heading to help catch return type errors or paramter type errors*/
#include <iostream>

#include "add.h"
#include "io.h"

// on off switch for debugging

// int getValueFromUser() {
//     std::cout << "Enter an integer: ";
//     int num{};
//     std::cin >> num;
//     return num;
// }

// int doubleNumber(int x) { return x * 2; }
// int getInteger();

// int readNumber() {
//     std::cout << "Enter an integer: ";
//     int x{};
//     std::cin >> x;
//     return x;
// }

// void writeAnswer(int num) {
//     std::cout << "Your number added together is: " << num << '\n';
// }

// adding forward declarations
// int readNumber();
// void writeAnswer(int x);

int main() {
    /*
    Hello world program to test that the c++ is actually working.
    */
    // std::cout << "heloo from C++!" << std::endl;
    // return 0;

    /*
    This is a small program that ask for a number from the user and then gets a
    number and displays it to the console This exercise aims to demonstrate cin
    >> and cout <<
    */
    //    std::cout << "Please enter a number:  ";

    //    int x{};

    //    std::cin >> x;

    //    std::cout << "You entered: " << x << '\n';
    //////////////////////////////////////////////////////////
    /*
    Demonstrating takng multiple inputs in and out
    */
    //    std::cout << "Now I want you to enter 2 numbers  ";
    //    int a{};
    //    int b{};
    //    std::cin >> a >> b;
    //    std::cout << "Your numbers are: " << a << " and " << b << '\n';
    //    std:: cout << "Dad doesn't like doing my laudry \n";

    ////////////////////////////////////////////////////////////////////////////
    /*
    Demonstarting cout and cin with buffer
    */
    //    std::cout << "Please enter a number\n";
    //    int x{};
    //    std::cin >> x;
    //    std::cout << "Please enter another number\n";
    //    int y{};
    //    std::cin >> y;
    //    std::cout << "These are your numbers " << x << " and " << y << '\n';
    // std::cout << "Enter 3 numbers ";

    // int a{};
    // int b{};
    // int c{};

    // std::cin >> a >> b >> c;

    // std::cout << "You entered " << a << ", " << b << ", and " << c << "\n";

    //////////////////////////////////////////////////////////////////////////////
    /*
    Making a program that asks the user for an integer and outputs 2 times that
    number
    */
    // int x{};
    // std::cout << "Enter an integer: ";
    // std::cin >> x;
    // std::cout << "Double that number is " << x * 2 << '\n';
    // std::cout << "Triple that number is: " << x * 3 << '\n';

    //////////////////////////////////////////////////////////////////////////////
    /*
    This program aims to get 2 integers and output the addition and subtraction
    of the 2
    */
    // std::cout << "Enter an integer: ";
    // int x{};
    // std::cin >> x;

    // std::cout << "Enter another integer: ";
    // int y{};
    // std::cin >> y;

    // std::cout << x << " + " << y << " is " << x + y << ".\n";
    // std::cout << x << " - " << y << " is " << x - y << ".\n";

    /////////////////////////////////////////////////////////////////////////////
    /*
    Making a get value from user funciton to be called in the main funciton
    */
    // int x{getValueFromUser()};
    // std::cout << x << " doubled is: " << x * 2 << '\n';

    ////////////////////////////////////////////////////////////////////////////
    /*
    A program that reads a integer from the user and doubles it using the
    doubleNumber function and then prints it out
    */
    // std::cout << "Enter an integer to be printed: ";
    // int temp{};
    // std::cin >> temp;
    // std::cout << "This is your number doubled: " << doubleNumber(temp) <<
    // '\n';

    /////////////////////////////////////////////////////////////////////////////
    /*
    Using multiple files to output
    */
    // int add(int x, int y);
    // std::cout << "Enter a number to be doubled: ";
    // int x{};
    // std::cin >> x;
    // std::cout << "Your numbered doubled is: " << add(x, x) << '\n';

    /////////////////////////////////////////////////////////////////////////////
    /*
    Program that uses 2 files, the main and  another file that has a function
    */

    // int x{getInteger()};
    // int y{getInteger()};
    // std::cout << x << " + " << y << " is " << add(x, y) << '\n';
    int x{readNumber()};
    int y{readNumber()};
    writeAnswer(x + y);
    return 0;
}

// This program prints the C++ language standard your compiler is currently
// using Freely redistributable, courtesy of learncpp.com
// (https://www.learncpp.com/cpp-tutorial/what-language-standard-is-my-compiler-using/)

// #include <iostream>

// const int numStandards = 7;
// // The C++26 stdCode is a placeholder since the exact code won't be
// determined until the standard is finalized const long stdCode[numStandards] =
// { 199711L, 201103L, 201402L, 201703L, 202002L, 202302L, 202612L}; const char*
// stdName[numStandards] = { "Pre-C++11", "C++11", "C++14", "C++17", "C++20",
// "C++23", "C++26" };

// long getCPPStandard()
// {
//     // Visual Studio is non-conforming in support for __cplusplus (unless you
//     set a specific compiler flag, which you probably haven't)
//     // In Visual Studio 2015 or newer we can use _MSVC_LANG instead
//     // See
//     https://devblogs.microsoft.com/cppblog/msvc-now-correctly-reports-__cplusplus/
// #if defined (_MSVC_LANG)
//     return _MSVC_LANG;
// #elif defined (_MSC_VER)
//     // If we're using an older version of Visual Studio, bail out
//     return -1;
// #else
//     // __cplusplus is the intended way to query the language standard code
//     (as defined by the language standards) return __cplusplus;
// #endif
// }

// int main()
// {
//     long standard = getCPPStandard();

//     if (standard == -1)
//     {
//         std::cout << "Error: Unable to determine your language standard.
//         Sorry.\n"; return 0;
//     }

//     for (int i = 0; i < numStandards; ++i)
//     {
//         // If the reported version is one of the finalized standard codes
//         // then we know exactly what version the compiler is running
//         if (standard == stdCode[i])
//         {
//             std::cout << "Your compiler is using " << stdName[i]
//                 << " (language standard code " << standard << "L)\n";
//             break;
//         }

//         // If the reported version is between two finalized standard codes,
//         // this must be a preview / experimental support for the next
//         upcoming version. if (standard < stdCode[i])
//         {
//             std::cout << "Your compiler is using a preview/pre-release of "
//             << stdName[i]
//                 << " (language standard code " << standard << "L)\n";
//             break;
//         }
//     }

//     return 0;
// }
