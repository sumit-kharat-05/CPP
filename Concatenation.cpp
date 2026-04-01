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

void concatArray(char a[], char b[])
{
    int aIndex = getLength(a);
    int bIndex = 0;
    while (b[bIndex] != '\0')
    {
        a[aIndex] = b[bIndex];
        aIndex++;
        bIndex++;
    }
    a[aIndex] = '\0';
}

int main()
{
    char a[100] = "SUMIT";
    char b[100] = "KHARAT";

    // concatArray(a, b);
    strcat(a,b);
    cout << "Printing: " << a << endl;


    return 0;
}