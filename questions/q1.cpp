// differnce between product of digits and sum of digits
#include <iostream>
using namespace std;
int main()
{
    int n,r,sum,prod;
    sum=0,prod=1;
    cout << "enter number: ";
    cin>> n;
    while(n!=0)
    {
        r=n%10;
        sum+=r;
        prod*=r;
        n=n/10;
    }
    int ans=prod-sum;
    cout << "Ans is  "<< ans;
    return 0;
}