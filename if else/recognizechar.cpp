#include <iostream>
using namespace std;
int main()
{   char ch;
    cout<< "Enter a character: ";
    cin>> ch;
    int a=(int)ch;
    if(65<=a && a<=90)
    cout<<"it is upper case alphabet";
    else if(97<=a && a<=122)
    cout<<"it is lower case alphabet";
    else
    cout<<"it is a numeric value";
    return 0;
}