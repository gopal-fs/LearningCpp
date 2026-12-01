#include <iostream>
#include <string>
using namespace std;

int main() {
    int n = 13;
    string binary = "";

    /*
       Decimal to Binary Conversion:

       We convert a decimal number into binary
       by repeatedly dividing it by 2.

       Example: n = 13

       Step 1:
       13 % 2 = 1 (remainder)
       13 / 2 = 6

       Step 2:
       6 % 2 = 0 (remainder)
       6 / 2 = 3

       Step 3:
       3 % 2 = 1 (remainder)
       3 / 2 = 1

       Step 4:
       1 % 2 = 1 (remainder)
       1 / 2 = 0

       Remainders obtained:
       1 -> 0 -> 1 -> 1

       Since we insert every remainder at the beginning
       of the string, the binary number becomes:

       1101

       Therefore, decimal 13 = binary 1101.
    */

    while (n > 0) {
        int remainder = n % 2;

        // Add the remainder at the beginning of the string
        binary = to_string(remainder) + binary;

        // Divide n by 2 for the next iteration
        n = n / 2;
    }

    // Print the final binary number
    cout << binary;

    return 0;
}