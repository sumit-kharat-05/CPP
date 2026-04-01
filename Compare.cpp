#include<iostream>
#include <cstring>
using namespace std;


int getLength(char arr[])
{
    int count=0;


   while (arr[count] != '\0')
   {
    count++;
  
   }
   return count;


}

bool compareArray(char a[], char b[])
{
  int aIndex=0;
  int bIndex=0; 
  int aLength=getLength(a);

  while (aIndex <= aLength)
  {
    if (a[aIndex] != b[bIndex])
    {
        return false;
    }
        aIndex++;
        bIndex++;
  }
       return true;
}

int main()
{


// char arr[]="SUMIT KHARAT";
// char brr[]="SUMIT KHARAT";

// cout<<compareArray(arr,brr)<<endl;

char arr[]="SUMIT KHARAT";
char brr[]="SUMIT KHARATTT";

// cout<<compareArray(arr,brr)<<endl;

if (strcmp(arr,brr) == 0)
{
    cout<<"Char Array Are Same"<<endl;
}
else
{
    cout<<"char Array Are Not Same"<<endl;
}


    return 0;
}