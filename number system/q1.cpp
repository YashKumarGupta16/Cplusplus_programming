// convert decimal to binary
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, num = 0, i = 0;
    cout << "Enter the number: ";
    cin >> n;

    while (n != 0) {
        int r = n % 2;
        num = num +( r * pow(10, i)  );
        i++;
        n = n / 2;
    }

    cout << num << endl;
    return 0;
}

// agar jis sequence mein digit mil rhi h usi sequence mein number chahiye to num=(10*num) + r
//agar jis sequence mein digit mil rhi h uske opposite sequence mein number chahiye to num = num +(r*10^i)  