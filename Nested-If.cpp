#include<iostream>
using namespace std;

int main()
{

int height;
cout<<"Enter Your Height:"<<endl;
cin>>height;

int weight;
cout<<"Enter Your Weight:"<<endl;
cin>>weight;

if (height>5)
{
    if (weight>55)
    {
        cout<<"Good"<<endl;
    }
    else 
    {
        cout<<"Bad"<<endl;
    }
}
else
{
    cout<<"improve"<<endl;
}


    return 0;
}