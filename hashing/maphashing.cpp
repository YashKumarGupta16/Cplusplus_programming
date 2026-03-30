#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of elements in array: " ;
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }
    map<int , int> freq;
    for(int i=0;i<n;i++)
    {
        freq[arr[i]]++;
    }
    int p;
    cout << "Enter element: ";
    cin >> p;
    cout << "Frequency of " << p << " is " << freq[p] << endl;

    // fetching map through iterator :
    for (auto iter : freq)
    {
        cout << iter.first << "->" << iter.second << endl;
    }  
    return 0;
}
// Map stores key in sorted order (not for unordered map)
//through map we can also do character hashing map<char,int> freq (not even character will be converted to ascii)