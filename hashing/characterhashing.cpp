#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cout << "Enter string(enter lower case letters only): ";
    cin >> s;
    int hash[26] = {0};
    for(int i=0;i<s.length();i++)
    {
        hash[s[i]-'a'] ++;
    }
    char ch;
    cout << "Enter character: ";
    cin >> ch;
    cout << "frequency of "<< ch << ": "<< hash[ch - 'a'];
    return 0;
}