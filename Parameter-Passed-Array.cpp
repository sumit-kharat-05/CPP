#include<iostream>
using namespace std;


void printarray(int arr[] , int size)
{
    for (int index=0; index<=size-1;index++)
    {
        cout<<arr[index]<<" ";
    }
 
}
void storeMultipleof10(int num[],int size)
{
  int count=1;
   for (int index=0; index <=9; index++)
   {
    num[index]=10*count;
    count++;
   }
   

}
void flipZeroOne(int arr[],int size)
{
 for (int index=0;index<=size-1;index++)
 {
    if (arr[index] == 1)
    {
        arr[index] = 0;
    }
    else
    {
        arr[index] = 1;
    }
 }
 

}
int main()
{

    // int arr[]={10,20,30,40};
    // int size=4;

    // printarray(arr,size);


//    int arr[10];
//    int size=10;
//    storeMultipleof10(arr, size);
//    printarray(arr,size);

   int arr[]={1,0,1,0,1,0,1,0};
   int size=8;
   cout<<"Before:"<<endl;
   printarray(arr,size);
   cout<<endl;

   flipZeroOne(arr,size);

   cout<<"After:"<<endl;
   printarray(arr,size);
   cout<<endl;

    return 0;
}