// convert binary to decimal
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n,sum=0,i=0;
    cout <<" enter the binary number: ";
    cin >> n;
    while(n!=0)
    {
        int r=n%10;
        if(r==1)
        {
            sum+=pow(2,i);
            i++;
        }
        else {
            i++;
        }
        n=n/10;
    }
    cout << "the decimal number is "<< sum; 
    return 0;

}