#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n, ans = 0, i = 0;
    cout << "enter the number :";
    cin >> n;
    while (n != 0)
    {
        int digit = n & 1;
        ans = ans + (digit * pow(10, i));
        i++;
        n = n >> 1;
    }
    cout << ans;
    return 0;
}