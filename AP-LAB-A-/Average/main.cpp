#include <iostream>
#include <iomanip>

// Read non-negative numeric values from the console and compute their average.
// Stop when the user enters a negative number or a non-numeric value.
//
//
//  - C# typical pattern: read a line with Console.ReadLine() and parse with double.TryParse / double.Parse.

using namespace std;

int main()
{
    cout << "Enter numbers to include in the average.\n";
    cout << "Enter a negative number or a non-number.\n\n";

    double value = 0.0;
    double sum = 0.0;
    unsigned long long count = 0;

    // Loop until a negative value or non-numeric input is encountered
    while (true)
    {
        cout << "Enter value: ";

        // Try to read a double from the console
        if (!(cin >> value))
        {
            // Non-numeric input detected (cin.fail() is true)
            cout << "\nNon-numeric input detected. Finishing input.\n";
            break;
        }

		// if the value is negative, stop input
        if (value < 0.0)
        {
            cout << "\nNegative value entered. Finishing input.\n";
            break;
        }

        sum += value;
        ++count;
    }

    // Report result
    //  - `if (count == 0)`:
    //      `count` holds how many valid (non-negative numeric) values were accepted.
    //      If it is zero there is nothing to average; dividing by `count` would be invalid,
    //      so we print a clear message instead of performing the division.
    if (count == 0)
    {
        cout << "No non-negative numeric values were entered. Average is undefined.\n";
    }
    else
    {
        double average = sum / static_cast<double>(count); // converts the integer `count` to `double` to be able to find the average
        cout << fixed << setprecision(6);
        cout << "\nAverage of " << count << " value(s): " << average << "\n";
    }

    return 0;
}