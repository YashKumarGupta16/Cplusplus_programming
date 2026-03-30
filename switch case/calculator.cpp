#include <iostream>
using namespace std;
int main()
{
    float a,b;
    cout << "enter the numbers: ";
    cin >> a >> b;
    char operation ;
    cout << "Enter the operation you wanna perform: ";
    cin >> operation;
    switch(operation)
    {
        case '/' : cout << a/b;
        break;

        case '*' : cout << a*b;
        break;

        case '+' : cout << a+b;
        break;

        case '-' : cout << a-b;
        break;

    default : cout << "operation not valid.";
        break;

    }
    return 0;
}