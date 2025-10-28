#include <iostream>
using namespace std;

int main()
{
    int n;
    int arr[n];
    cout<<"enter the size of array:";
    cin>>n;
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int largest;
    largest=arr[0];
    for(int i=0;i<n;i++)
    {
        if(arr[i]>largest)
        largest=arr[i];
    }
    cout<<"largest element is:"<<largest;

    return 0;
}