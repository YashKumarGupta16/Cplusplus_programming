#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    cout<< v[1]<<endl;
    int size=v.size();
    cout << size << endl;
    v.push_back(7);
    v.push_back(5);
    v.push_back(3);
    v.pop_back();
    sort(v.begin(),v.end());
    cout<< "size2= " << v.size() << endl;
    int size2 =v.size();
    for(int i=0;i<size2;i++)
    {
        cout << v[i] << " ";
    }
    return 0;
}