#include <iostream >
using namespace std;
int setbits(int p)
{
    int count=0;
    while(p!=0)
    {
        if(p&1)
        {
            count++;
        }
        p=p>>1;
    }
    return count;
}
int main()
{
    int a,b;
    cout << "enter a and b: ";
    cin >> a >> b;
    int m =setbits(a) + setbits(b);
    cout << "The total number of set bits in a and b is " << m;
    return 0;
}
