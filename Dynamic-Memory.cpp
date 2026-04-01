#include<iostream>
using namespace std;

int main()
{

// int *ptr=new int;
// *ptr=5;
// cout<< *ptr<<endl;

int *ptr=new int[5];
ptr[0]=10;
ptr[1]=20;
ptr[2]=30;
*(ptr +3)=40;
*(ptr +4)=50;

for (int i=0;i<=4;i++)
{
    cout<<ptr[i]<<" ";
}

delete []ptr; // to free the memory allocated for array



    return 0;
}