#include <iostream>


// C# equivalents:
//   using System;
//   class Program { static void Main() { Console.WriteLine(...); } }
// Differences are annotated in the code.

using namespace std; 
// Brings names like `cout` into the global scope.
// In C# you would use the `System` namespace and call `Console` (e.g., `Console.WriteLine`).
/// In modern C++ it's often preferred to avoid `using namespace std;` in headers or large scopes
// and instead write `std::cout` to avoid name collisions.

int main()
{
    cout << "Size (in bytes) of fundamental C++ types:\n\n";

    // Characters
    // C#: `char` is a 16-bit UTF-16 code unit. C++ `char` size is implementation-defined (usually 1 byte).
    // C++ also provides `char16_t` and `char32_t` for 16-bit and 32-bit character types.
	cout << " Characters: " << '\n';

    cout << "char:                  " << sizeof(char) << '\n';
    cout << "signed char:           " << sizeof(signed char) << '\n';
    cout << "unsigned char:         " << sizeof(unsigned char) << '\n';
    cout << "wchar_t:               " << sizeof(wchar_t) << '\n';
    cout << "char16_t:              " << sizeof(char16_t) << '\n';      
    cout << "char32_t:              " << sizeof(char32_t) << '\n';

    // Boolean
    // C#: `bool` is 1 byte (storage may vary in arrays/structs). C++ `bool` size is implementation-defined,
    // but typically 1 byte as well.
	cout << "\n Boolean : " << '\n';
    cout << "bool:                  " << sizeof(bool) << '\n';

    // Integers
    // C# has fixed-size integer types (e.g., `int` is always 32-bit). In C++ the sizes of
    // short/int/long are implementation-defined and depend on the platform..
	cout << "\n Integers: " << '\n';

    cout << "short:                 " << sizeof(short) << '\n';
    cout << "unsigned short:        " << sizeof(unsigned short) << '\n';
    cout << "int:                   " << sizeof(int) << '\n';
    cout << "unsigned int:          " << sizeof(unsigned int) << '\n';
    cout << "long:                  " << sizeof(long) << '\n';
    cout << "unsigned long:         " << sizeof(unsigned long) << '\n';
    cout << "long long:             " << sizeof(long long) << '\n';
    cout << "unsigned long long:    " << sizeof(unsigned long long) << '\n';

    // Floating point
    // C# `float`/`double`/`decimal` map to C++ `float`/`double` (decimal has no direct C++ equivalent).
	cout << "\n Floating Point Types: " << '\n';

    cout << "float:                 " << sizeof(float) << '\n';
    cout << "double:                " << sizeof(double) << '\n';
    cout << "long double:           " << sizeof(long double) << '\n';

    // Other types
    // `size_t` in C++ is an unsigned integer type returned by `sizeof`. It's typically 32-bit on 32-bit
    // platforms and 64-bit on 64-bit platforms.
	cout << "\n Other Types: " << '\n';
    cout << "size_t:                " << sizeof(size_t) << '\n';

    return 0;
}