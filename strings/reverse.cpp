#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "Rajasthan";
    reverse(s.begin(),s.end());
    cout << s << endl;
    reverse(s.begin()+2,s.end()-3);   //better approach than line 11 for internal reverse
    cout << s << endl;
    s = "Rajasthan";
    reverse(s.begin()+2,s.begin()+5);
    cout << s << endl;   // check ouptput
}