/* example of a header file, should go paired file header, other user defined
header, 3rd party header, standard library headers. It is conventiontial to name
the header the same thing as the file it is supposed to be heading, it is
important to also add the the paired header to the file it is supposed to be
heading to help catch return type errors or paramter type errors*/
#include <climits>
#include <cstdint>
#include <iomanip>  //output manipulator to set things
#include <iostream>
#include <limits>  // used for printing floating point types

#include "add.h"
#include "io.h"
// #include <cstddef> // have this header to include the std::size_t unsigned
// integer data type from the standard library

// on off switch for debugging

// int getValueFromUser() {
//     std::cout << "Enter an integer: ";
//     int num{};
//     std::cin >> num;
//     return num;
// }

// int doubleNumber(int x) { return x * 2; }
// int getInteger();

void simpleCalc(char c, double x, double y) {
    if (c == '+')
        std::cout << x << " + " << y << " is " << x + y << "\n";
    else if (c == '-')
        std::cout << x << " - " << y << " is " << x - y << "\n";
    else if (c == '*')
        std::cout << x << " * " << y << " is " << x * y << "\n";
    else if (c == '/')
        std::cout << x << " / " << y << " is " << x / y << "\n";
    else
        std::cout << "\n";
}
//calaculate an objects distance from the ground given some inital height and how many seconds have passed
void fallingBall(int h, int s) { 
    double fall{h - 9.8 * s * s * .5}; 

    if(fall > 0)
        std::cout << "At " << s << " seconds, the ball is at the height: " << fall << " meters\n";
    else
        std::cout << "At " << s << " seconds, the ball is on the ground.\n";
}

// int printAscii(int c){
//     return c;
// }

// int printChar(char c){
//     return c;
// }
// bool isPrime(int x) {
//     if (x == 2)
//         return true;
//     else if (x == 3)
//         return true;
//     else if (x == 5)
//         return true;
//     else if (x == 7)
//         return true;
//     else
//         return false;
// }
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
    // int x{readNumber()};
    // int y{readNumber()};
    // writeAnswer(x + y);

    //////////////////////////////////////////////////////////////////////////////
    /*
    This program looks at the size of function
    */
    // std::cout << std::setw(16) << "bool: " << sizeof(bool) << " bytes\n";
    // std::cout << std::setw(16) << "char: " << sizeof(char) << " bytes\n";
    // std::cout << std::setw(16) << "short: " << sizeof(short) << " bytes\n";
    // std::cout << std::setw(16) << "int: " << sizeof(int) << " bytes\n";
    // std::cout << std::setw(16) << "long: " << sizeof(long) << " bytes\n";
    // std::cout << std::setw(16) << "long long: " << sizeof(long long) << "
    // bytes\n"; std::cout << std::setw(16) << "float: " << sizeof(float) << "
    // bytes\n"; std::cout << std::setw(16) << "double: " << sizeof(double) << "
    // bytes\n"; std::cout << std::setw(16) << "long double: " << sizeof(long
    // double) << " bytes\n";

    //////////////////////////////////////////////////////////////////////////////
    /*
    This program looks signed and unsigned integers
    */
    // unsigned short x{65535};
    // std::cout << "x was: " << x << '\n';

    // x = 65536;
    // std::cout << "x is now: " << x << '\n';

    // x = 65537;
    // std::cout << "x is now: " << x << '\n';

    // x = 0;
    // std::cout << "x is now: " << x << '\n';

    // x = x - 1;
    // std::cout << "x is now: " << x << '\n';

    // x = x - 2;
    // std::cout << "x is now: " << x << '\n';

    //////////////////////////////////////////////////////////////////////////////
    /*
    This program uses fixed-width integers -> use with integral type that has
    guaranteed range
    */

    // std::int32_t x{32767};  // always a 32-bit integer
    // x = x + 1;
    // std::cout << x << '\n';

    //////////////////////////////////////////////////////////////////////////////
    /*
    This program uses fast and least types where fast is the fastest integer
    type by the cpu and least will give you the slowest

    Prefer int when the size of the integer doesn’t matter (e.g. the number will
    always fit within the range of a 2-byte signed integer). For example, if
    you’re asking the user to enter their age, or counting from 1 to 10, it
    doesn’t matter whether int is 16-bits or 32-bits (the numbers will fit
    either way). This will cover the vast majority of the cases you’re likely to
    run across.

    Prefer std::int#_t when storing a quantity that needs a guaranteed range.

    Prefer std::uint#_t when doing bit manipulation or well-defined wrap-around
    behavior is required (e.g. for cryptography or random number generation).


    Avoid the following when possible:

    short and long integers (prefer a fixed-width integer type instead).

    The fast and least integral types (prefer a fixed-width integer type
    instead).

    Unsigned types for holding quantities (prefer a signed integer type
    instead).

    The 8-bit fixed-width integer types (prefer a 16-bit fixed-width integer
    type instead). Any compiler-specific fixed-width integers (for example,
    Visual Studio defines __int8, __int16, etc…)
    */
    // std::cout << "least 8: " << sizeof(std::int_least8_t) * 8 << " bits\n";
    // std::cout << "least 16: " << sizeof(std::int_least16_t) * 8 << " bits\n";
    // std::cout << "least 32: " << sizeof(std::int_least32_t) * 8 << " bits\n";
    // std::cout << '\n';
    // std::cout << "fast 8: " << sizeof(std::int_fast8_t) * 8 << " bits\n";
    // std::cout << "fast 16: " << sizeof(std::int_fast16_t) * 8 << " bits\n";
    // std::cout << "fast 32: " << sizeof(std::int_fast32_t) * 8 << " bits\n";

    ///////////////////////////////////////////////////////////////////////////////
    /*
    This program looks at floating point data types, demonstrates floating point
    errors
    */
    // std::cout << std::boolalpha;  // prints bool as true or false rather 1 or
    // 0 std::cout << "float: " << std::numeric_limits<float>::is_iec559 <<
    // '\n'; std::cout << "double: " << std::numeric_limits<double>::is_iec559
    // << '\n'; std::cout << "long double: " << std::numeric_limits<long
    // double>::is_iec559
    //           << '\n';

    // std::cout << std::setprecision(17);  // setting to 17 digits of precision
    // std::cout << 3.33333333333333333333333f << '\n';
    // std::cout << 3.33333333333333333333333 << '\n';

    ////////////////////////////////////////////////////////////////////////////
    /*
    This program looks at special floating point values like zero, nan, positive
    infinity and negative infinity
    */

    // double zero{0.0};

    // double posinf{5.0 / zero};
    // std::cout << posinf << '\n';

    // double neginf{-5.0 / zero};
    // std::cout << neginf << '\n';

    // double z1{0.0 / posinf};
    // std::cout << z1 << '\n';

    // double z2{0.0 / neginf};
    // std::cout << z2 << '\n';

    // double nan{zero / zero};
    // std::cout << nan << '\n';

    ///////////////////////////////////////////////////////////////////////////
    /*
    Writing a program that prints out whether a number 0-9 is a prime number or
    not
    */
    // std::cout << "Enter a number: ";
    // int x{};
    // std::cin >> x;

    // if(isPrime(x))
    //     std::cout << "The digit is prime\n";
    // else
    //     std::cout << "The digit is not prime\n";

    ////////////////////////////////////////////////////////////////////////////
    /*
    This program aims to take a single character as input from the user and
    print out the value of the ascii code
    */

    // std::cout << "Enter a single character: ";
    // char chr{};
    // std::cin >> chr;
    // std::cout << "You entered " << chr << " which has the ASCII code " <<
    // static_cast<int>(chr) << ".\n";

    // std::cout << "Enter a single character: ";
    // std::cin >> chr;
    // std::cout << "You entered " << chr << " which has the ASCII code " <<
    // printAscii(chr) << ".\n";

    // std::cout << "Enter a number 0-127: ";
    // std::cin >> chr;
    // std::cout << "You entered " << chr << " which has the ASCII code " <<
    // printChar(chr) << ".\n";

    /////////////////////////////////////////////////////////////////////////////
    /*
    This program aims to take in 2 doubles an some operation +,-,*,/ and perform
    a simple calculation
    */

    // std::cout << "Enter a double value: ";
    // double x{};
    // std::cin >> x;

    // std::cout << "Enter a double value: ";
    // double y{};
    // std::cin >> y;

    // std::cout << "Enter +, -, *, or /: ";
    // char oper{};
    // std::cin >> oper;

    // simpleCalc(oper, x, y);

    /////////////////////////////////////////////////////////////////////////////////////////////////////
    /*
    This programs aims to simulate a ball being dropped from x hiehgt and
    calculate how far off the ground it is after each second starting at 0 and
    going to 5
    */
    std::cout << "Enter the height of the tower in meters: ";
    int tower{};
    std::cin >> tower;

    fallingBall(tower,0);
    fallingBall(tower,1);
    fallingBall(tower,2);
    fallingBall(tower,3);
    fallingBall(tower,4);
    fallingBall(tower,5);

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
