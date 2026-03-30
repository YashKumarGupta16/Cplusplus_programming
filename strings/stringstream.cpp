#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "I live   in   Rajastahn";
    stringstream ss(s);
    string temp;
    int count=0;
    while(ss>>temp)
    {
        cout << temp << endl;
        count++;
    }
    cout << "count=" << count << endl;

    // we can also store every word in a vector<string>
}