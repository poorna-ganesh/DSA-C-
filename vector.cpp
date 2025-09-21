//vector functions

/*#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> vec(5,0);
    for( int i : vec)
    {
        cout<<i<<endl;
    }
    return 0;
}*/

//vector functions num 1 size 
/*
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<char> vec = {'a','b','c','d','e'};
    cout<<" size is "<<vec.size()<<endl;
    for(char val : vec)
    {
        cout<<val<<endl;
    }
    return 0;
}*/

//to know the size and capacity of vector

#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> vec;
    vec.push_back(0);
     vec.push_back(1);
     vec.push_back(2);
    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;

    return 0;
}