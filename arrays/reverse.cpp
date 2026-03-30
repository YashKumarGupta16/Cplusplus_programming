#include <iostream>
using namespace std;
int reverse(int arr[], int size)
{
    int i = 0;
    int j = size - 1;
    while (i < j)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    return 0;
}
int main()
{
    int size;
    cout << "enter the size of array: ";
    cin >> size;
    int arr[100];
    for (int i = 0; i < size; i++)
    {
        cout << "enter the element " << i + 1<< " ";
        cin >> arr[i];
    }
    reverse(arr, size);
    cout << "the reverse array is ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " " ;
    }
    return 0;
}