// reverse the number and if reversing causes the integer to go outside the integer range then return 0
#include <iostream>
#include <climits>
using namespace std;
int main(){
    int n,num=0;
    cout << "enter the number: ";
    cin >> n;
    while (n!=0)
    {
        int r=n%10;
        num =num*10+r;
        n=n/10;
        if(num > INT_MAX/10 || num <INT_MIN/10)
        {
            return 0;
        }
    }
    cout << num;
    return 0;
}
//also refer notes lec7