#include<iostream>
using namespace std;

int main()
{

// int arr[5];
// for (int index=0;index<=5;index++)
// {
//    cout<<"Enter The Value For arr["<<index<<"]";
//    cin>>arr[index];
// }


int arr[]={10,20,30,40,50};
int sum=0;
for (int index=0;index<=4;index++)
{
    sum=sum+arr[index];
}
cout<<"TotalSum:"<<sum<<endl;








    return 0;
}