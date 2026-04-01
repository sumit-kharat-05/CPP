#include <iostream>
using namespace std;

int main()
{


int marks=55;
cout<<"Enter Your Marks"<<endl;
cin>>marks;
if (marks>90)
{
   cout<<"A"<<endl;
}
else if (marks>80)
{
   cout<<"B"<<endl;
}
else if (marks>70)
{
    cout<<"C"<<endl;
}
else if (marks>60)
{
    cout<<"D"<<endl;
}
else
{
    cout<<"Failed"<<endl;
}


    return 0;
}