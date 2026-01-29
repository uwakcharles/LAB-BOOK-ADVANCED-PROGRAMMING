#include <iostream>
#include <iomanip>

// C# version looks like:
//   static void Main(string[] args)
//   {
//       Console.Write("Enter temperature in Fahrenheit: ");
//       string input = Console.ReadLine();
//       double fahrenheit = double.Parse(input);
//       double celsius = (5.0 / 9.0) * (fahrenheit - 32.0);
//       Console.WriteLine("Celsius: " + celsius);
//   }

// C++ entry point: `main` returns int (0 means success).
int main()
{
    // Types are the same for numeric values: `double` in both C# and C++.
    double fahrenheit;

    // Input:
    // - C#: `Console.ReadLine()` returns a string; you then parse it (e.g., `double.Parse`).
    // - C++: use stream extraction `std::cin >> fahrenheit` which parses directly into a numeric variable.
    //   We check the stream state to detect invalid input (no exception thrown here by default).
    std::cout << "Enter temperature in Fahrenheit: ";
    if (!(std::cin >> fahrenheit)) {
        // Error handling:
        // - C# often uses try/catch around `double.Parse` or uses `double.TryParse`.
        // - C++ commonly checks the stream state or uses exceptions from `std::stod` on a string.
        std::cerr << "Invalid input. Please enter a numeric value.\n";
        return 1; // non-zero return means an error
    }

    // Calculation is identical in expression semantics.
    double celsius = (5.0 / 9.0) * (fahrenheit - 32.0);

    // Output:
    // - C#: `Console.WriteLine(...)`
    // - C++: `std::cout << ...` and include <iostream>. `std::endl` prints newline.
    std::cout << "Celsius: " << celsius << std::endl;

    // Return value: C++ `main` should return an int.
    return 0;
}
