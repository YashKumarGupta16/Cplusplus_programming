#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for(int i=0;i<n;i++)
    {   
        cin >> arr[i];
    }
    int maxelement=12;
    int hash[13] ={0};
    for(int i=0;i<n;i++)
    {
        hash[arr[i]] += 1;
    }
    int x;
    cout << "Frequency of : ";
    cin >> x;
    cout << "Frequency : " << hash[x];
    return 0;
}