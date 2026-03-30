#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    cout << s << endl;
    unordered_map <char,int> mp;
    int i=0;
    while(i<s.length())
    {
        mp[s[i]]++;
        i++;
    }
    int maxi =1;
    char ans;
    for(auto iter: mp)
    {
       if(iter.second>maxi)
       {
        maxi =iter.second;
        ans = iter.first;
       }
    }
    cout << ans << endl;

}