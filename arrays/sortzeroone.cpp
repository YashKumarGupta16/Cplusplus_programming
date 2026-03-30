#include <iostream>
using namespace std;
int main()
{
    int size;
    cout << "Enter the size of array: ";
    cin >> size;
    int arr[20];
    cout << "Enter the elements of array(0/1 only): ";
    for(int i=0;i<size;i++)
    {
        cin >> arr[i];
    }
    int m=0;
    int n=size-1;
    while(m<n)
    {
        if(arr[m]==0)
        {
            m++;
        }
        if(arr[n]==1)
        {
            n--;
        }
        if(arr[m]==1 && arr[n]==0)
        {
            arr[m]=0;
            arr[n]=1;
            m++;
            n--;
        }
    }
    cout << "The sorted array is ";
    for(int i=0;i<size;i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}