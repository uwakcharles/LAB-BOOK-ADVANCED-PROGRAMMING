#include <iostream>
#include <iomanip>

// C# version outline for comparison:
//   using System;
//   class Program {
//       static void Main(string[] args) {
//           double x = 100000.123456789;
//           double a = 200000.123456789;
//           double y = (x + a) / x;
//           double z = 1.0 + (a / x);
//           Console.WriteLine(...);
//       }
//   }
//
// Notes below explain differences when porting to C++ so you can explain them to an examiner.

using namespace std;

int main()
{
    cout << "Floating Point Precision in C++:\n\n";

    //double x = 10.0;
	// double y = 10.0;
    //double y = 20.0 / 2.0;

    //if (x == y)
        //cout << "X and Y are identical" << endl;
    const double x = 100000.123456789;
    const double a = 200000.123456789;
    double y = (x + a) / x;
    double z = 1.0 + (a / x);
    double diff = x / y;
	cout << "x: " << x << endl;
	cout << "a: " << a << endl;
	cout << "y: " << y << endl;
	cout << "z: " << z << endl;
	cout << "Investigating: " << diff <<  endl;
    //if (y == z)
        //cout << "Y and Z are identitcal" << endl;

    return 0;
}

// Explanation of differences:
// •	Yes for the trivial case double x = 10.0; double y = 10.0;: x == y is true because the same literal is represented identically.
// •	For y = 20.0 / 2.0 it will usually also be true on typical platforms, but you must not rely on == for correctness in general because different sequences of operations can produce different rounding.
// •	For the more complex example with large and small numbers, 
// •	For the complex example (x = 100000.123456789, a = 200000.123456789, y = (x+a)/x, z = 1.0 + (a/x)). 
//      e.g. Y and Z can be different because floating-point arithmetic is not associative because round occurs at each operation.
//  How small does y have to be before you get a “divide by zero” error?
// Does the value of x affect the result?
//  A “divide by zero” happens when y becomes so small that the computer cannot represent it anymore, and it rounds it down to exactly 0.0.
// Once y has turned into 0.0, doing x / y gives infinity (+inf or -inf).
// he value of x does not change when y becomes zero, but it does change when x/y overflows: a bigger x makes infinity happen sooner because the fraction grows larger.”
