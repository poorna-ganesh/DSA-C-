#include<iostream>
#include <vector>
using namespace std;

int seclargest(vector<int> &a,int n)
{
    int largest=a[0];
    int slargest=-1;
    for(int i=1;i<n;i++)
    {
        if(a[i]>largest)
        {
            slargest=largest;
            largest=a[i];

        }
        else if(a[i]<largest && a[i]>slargest){
            slargest=a[i];
        }
    }
return slargest;
}

int secsmallest(vector<int> &a,int n){
    int smallest=a[0];
    int secsmallest=INT_MAX;
    for(int i=1;i<n;i++)
    {
        if(a[i]<smallest)
        {
            secsmallest=smallest;
            smallest=a[i];

        }
        else if(a[i]!=smallest&& a[i]<secsmallest){
            secsmallest=a[i];
        }
    }
return secsmallest;
}
vector<int> secondorder(int n,vector<int> a)
{
    int large=seclargest(a,n);
    int small=secsmallest(a,n);
return{large,small};
}
int main()
{
    vector<int> a = {5, 1, 3, 7, 2};
    vector<int> ans = secondorder(a.size(), a);
    cout << "Second largest: " << ans[0] << endl;
    cout << "Second smallest: " << ans[1] << endl;
    return 0;
}
