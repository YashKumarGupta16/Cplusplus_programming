// calucalte of number of 1 bits in a given unsigned integer
#include <iostream>
using namespace std;
int main()
{
    int n;
    int count=0;
    cout << "enter number: ";
    cin >> n;
    while(n!=0)
    {
        if(n&1 ==1)
        {
            count++;
        }
        n=n>>1;
    }
    cout << count;
    return 0;
}