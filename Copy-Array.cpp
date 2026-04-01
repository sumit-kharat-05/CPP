#include<iostream>
#include <cstring>
using namespace std;

void copyArray(char ActualArray[],char CopyArray[])
{
 int aIndex=0;
 int bIndex=0;

 while (ActualArray[aIndex] != '\0')
 {
    CopyArray[bIndex] = ActualArray[aIndex];
    aIndex++;
    bIndex++;
 }CopyArray[bIndex] ='\0';
  
}

int main()
{

    char a[100] = "SUMIT KHARAT";
    char b[100];

    // copyArray(a, b);
    strcpy(b, a);
    cout << "Printing: " << b << endl;

    return 0;
}