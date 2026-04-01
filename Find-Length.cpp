#include<iostream>
#include<cstring>
using namespace std;



int getLength(char arr[])
{
    int count=0;
    int index=0;
    while (arr[index] != '\0')
    {
        count++;
        index++;
    }
    return count;
}

int main()
{
  char arr[]="SUMIT KHARAT";
//   cout<<getLength(arr)<<endl; 
cout<< strlen(arr) <<endl;



  return 0;
}