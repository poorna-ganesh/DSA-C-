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
    int secl=-1;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>secl&&arr[i]!=largest)
        secl=arr[i];
    }
    cout<<"sec largest:"<<secl;

    return 0;
}