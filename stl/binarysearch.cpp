#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(27);
    v.push_back(21);
    v.push_back(7);
    v.push_back(45);
    v.push_back(61);
    sort(v.begin(),v.end()-1);
    cout << binary_search(v.begin(),v.end()-1,61);


    
    return 0;
}