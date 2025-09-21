//pattern codes
//print this pattern
/* 1 2 3 4
   1 2 3 4
   1 2 3 4
   1 2 3 4 */
   /*
   #include<iostream>
   using namespace std;
   int main(){
   for(int i=1;i<=4;i++)
   {
for(int j=1;j<=4;j++)
{
    cout<<" "<<j;
}
cout<<endl;
   }
   return 0;
   } */
   


//2nd pattern
/*
1 2 3
4 5 6
7 8 9
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int num=1;
    for(int i=1;i<=3;i++)
    {
        for(int j=1;j<=3;j++)
        {
            cout<<" "<<num;
            num++;
        }
        cout<<endl;
    }
    return 0;
}*/

//3rd and 4th pattern
/*

*
* *
* * *
* * * * 

and

1
2 2
3 3 3
4 4 4 4

*/
/*
#include<iostream>
using namespace std;
int main()
{
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=i;j++)
        {
            //cout<<" *";
            cout<<" "<<i;
        }
        cout<<endl;
    }
    return 0;
}*/

//5th pattern
/*
A
B B
C C C
D D D D

*/

/*#include<iostream>
using namespace std;
int main()
{
    char ch='A';
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<ch;
            //ch++;
        }
        ch++;
        cout<<endl;
    }
    return 0;
}*/

//6th pattern
/*
1
2 1
3 2 1
4 3 2 1

#include<iostream>
using namespace std;
int main()
{
    for(int i=1;i<=4;i++)
    {
        for(int j=i;j>=1;j--)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
*/

//7th pattern
/*

1 1 1 1
  2 2 2
    3 3
      4
*/

#include<iostream>
using namespace std;
int main()
{
    for(int i=0;i<4;i++)
    {
        for(int k=0;k<i;k++)
        {
            cout<<" ";
        }
        for(int j=0;j<4-i;j++)
        {
            cout<<i+1;
        }
        cout<<endl;
    }
    return 0;
}
