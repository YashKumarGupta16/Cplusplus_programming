#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    s = "Rajasthan";
    string p = s.substr(3); //print substring from index 3 till end
    cout << p << endl;
    p = s.substr(3,5);  // print substring from index 3 and go till lenghth of substring becomes 5
    cout << p << endl;
}