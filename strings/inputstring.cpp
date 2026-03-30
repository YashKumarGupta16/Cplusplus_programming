#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    cout<< "enter string s:";
    cin >> s; // take input as a single word
    cout << s << endl;
    string p;
     cout<< "enter string p:";
    getline(cin,p);  // take input as a sentence
    cout << p;
    return 0;
}