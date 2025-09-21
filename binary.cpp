#include<iostream>
using namespace std;
int main()
{
    int n,rem;
    cin>>n;
    bool flag =true;
    if(n==0||n==1)
    {
        cout<<"TRUE";
        return 0;
    }
    while(n>0)
    {
        rem=n%10;
        if(rem!=0 && rem !=1)
        {
            flag=false;
            break;
        }
        n=n/10;
    }
    if(flag)
    {
        cout<<"TRUE";
    }
    else
    {
        cout<<"FALSE";
    }
    return 0;
}