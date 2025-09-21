//reverse a num
//prime num
//print prime num of multiple of 3
//sum of digits

//sum of odd numbers:
/*
#include<iostream>
using namespace std;
int main()
{
    int n,sum=0;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i<=n;i+=2)
    {
        sum=sum+i;
    }
    cout<<"sum is:"<<sum;
    return 0;
}*/

//Prime number

#include<iostream>
using namespace std;
int main()
{
    int n;
    bool isprime=true;

    cout<<"enter the number:";
    cin>>n;

    if(n<=1)
    {
        isprime=false;
    }
    else
    {
        for(int i=2;i*i<=n;i++)
        {
            if(n%i==0){
                isprime=false;
                break;
            }
        }
    }

    if(isprime)
    {
        cout<<n<<" is a prime number";
    }
    else
    {
        cout<<n<<" is not a prime number";
    }
    return 0;
}