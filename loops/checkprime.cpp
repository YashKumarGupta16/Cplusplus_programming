#include <iostream>
using namespace std;
int main()
{
    int n,a=2;
    cout<<"enter the number: ";
    cin>> n;
    for(int i=2;i<=n-1;i++)
    {
        if(n%i==0)
        {
            cout << "it is composite";
            a=3;
            break;
        }
    }
    if(a==2)
    {
        cout << "it is prime";
    }
    
    return 0;
}