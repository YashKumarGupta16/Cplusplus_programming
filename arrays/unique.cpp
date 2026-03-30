#include <iostream>
using namespace std;
int main()
{   
    int arr[7] ={1,1,2,2,3,4,4};
    for(int i=0;i<7;i++)
    {int count=0;
        for(int j=0;j<7;j++)
        {
            if(i!=j && arr[i]==arr[j])
            {
                count++;
            }
        }
        if(count == 0)
        {
            cout << arr[i] << " is unique element";
        }
    }
    return 0;
}