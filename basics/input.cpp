// #include <iostream>
// using namespace std;
// int main()
// {
//     int x,y;
//     cout<< "enter values of x and y" << endl;
//     cin>> x >> y;
//     cout << "the values of x and y is "<< x<<" and "<<y<< " respectively"<< endl;
//     return 0;
// }

#include <iostream>
#include <string>

using namespace std;

#include <iostream>
#include <string>
#include <algorithm> // For std::reverse

using namespace std;

// Function to convert a decimal number to hexadecimal
string decimalToHexadecimal(int decimal) {
    string hex = "";      // To store the hexadecimal result
    string hexChars = "0123456789ABCDEF"; // Hexadecimal characters

    while (decimal > 0) {
        int remainder = decimal % 16; // Get the remainder
        hex += hexChars[remainder];  // Map remainder to hex digit
        decimal /= 16;               // Divide by 16
    }

    // Reverse the string to get the correct hexadecimal representation
    reverse(hex.begin(), hex.end());

    return hex;
}

int main() {
    int decimalNumber = 862; // Given decimal number

    cout << "Decimal number: " << decimalNumber << endl;
    string hexadecimal = decimalToHexadecimal(decimalNumber);

    cout << "Hexadecimal: " << hexadecimal << endl;

    return 0;
}
