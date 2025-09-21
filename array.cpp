// arrays
/*
#include<iostream>
using namespace std;
int main()
{
    int marks[5]={};
    cout<<sizeof(marks)<<endl;
    return 0;
}
*/

//take input in the array and print the op
/*
#include<iostream>
using namespace std;
int main()
{
    int size=5;
    int marks[size];
    for(int i=0;i<size;i++)
    {
        cin>>marks[i];
    }
    for(int i=0;i<size;i++)
    {
        cout<<marks[i]<<endl;
    }
    return 0;
}
*/
// find smallest and largest element in a array
/*
#include<iostream>
using namespace std;
int main()
{
    int marks[10];
    cout<<"enter the marks:";
    for(int i=0;i<10;i++)
    {
        cin>>marks[i];
    }
    int min,max;
    min=marks[0];
   max=marks[0];
    for(int i=0;i<10;i++)
    {
        if(marks[i]<min)
        {
            min=marks[i];
        }
    }
    cout<<"min is :"<<min<<endl;
    for(int i=0;i<10;i++)
    {
        if(marks[i]>max)
        {
            max=marks[i];
        }
    }
    cout<<"max is :"<<max<<endl;
    return 0;

}*/
//linear search

/*
#include<iostream>
using namespace std;
int main()
{
    int size,key;
    //int arr[size];
    cout<<"enter the size of array:";
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter the element to search:";
    cin>>key;
    //key=arr[0];
    for(int i=0;i<size;i++)
    {
        if(arr[i]==key)
        {
            cout<<"key found at location:"<<i<<endl;
            
        }
    }
    //return -1;

}
*/

//reverse an array 2 pointer approach

#include<iostream>
using namespace std;

void reverse(int arr[],int sz)
{
int start=0,end=sz-1;
while(start<end)
{
    swap(arr[start],arr[end]);
    start++;
    end--;
}
}
int main()
{
    int size=7;
    int arr[]={45,21,46,78,99,56,44};
    reverse(arr,size);
for(int i=0;i<size;i++)
{
    cout<<arr[i]<<" ";
}
cout<<endl;
return 0;


}
