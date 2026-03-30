#include <bits/stdc++.h>
using namespace std;
int main(){
    string s = "rajasthan";  //sorts in the order of ascii values
    sort(s.begin(),s.end());
    cout << s <<endl;
    string p;
    getline(cin,p);
    sort(p.begin(),p.end());
    cout << p <<endl;
}