#include <iostream>
#include <climits>
using namespace std;
 int minimum(int brr[],int size)
{   int lowest = INT_MAX;
    for(int i=0;i<size;i++)
    {
         lowest =min(lowest,brr[i]);
    }
    return lowest;
}
int main()
{   int size;
    cout << "Enter the size: ";
    cin >> size;
    int arr[20];
    for(int i=0;i<size;i++)
    {   cout << "enter the element "<< i+1 << " ";
         cin >> arr[i];
    }
    cout << "The lowest element is ";
    int ans= minimum(arr,size);
    cout << ans;
    return 0;
}