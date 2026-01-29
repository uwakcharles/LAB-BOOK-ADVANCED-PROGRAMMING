#include <iostream>


// C# entry point:
//   static void Main(string[] args)
// C++ entry point is a free function named `main` that returns an int.
// `argc`/`argv` provide program arguments; `argv` is an array of C-style strings.
int main(int argc, char* argv[])
{
    // Variables and iteration:
    // - C#: `int factorialNumber = 5;` (same in C# and C++)
    // - C++ uses the same initialization syntax .
    int factorialNumber = 5;

    // Compound assignment and numeric types behave the same for this example.
    int factorialTotal = 1;

    // The `for` loop syntax and semantics are identical between C# and C++.
    // No changes required for iteration logic.
    for (int n = 2; n <= factorialNumber; ++n)
    {
        factorialTotal *= n;
    }

    // Output:
    // - C# used `System.Console.WriteLine(factorialTotal);`
    // - C++ uses the iostream library and `std::cout`.
    //   We qualify with `std::` rather than using `using namespace std;` 
    std::cout << factorialTotal << std::endl;

    // Return value:
    // - C# `Main` can be `void` or return an int; in C++ `main` returns int (0 means run if the code has been successful).
    return 0;
}