#include<iostream>
using namespace std;

void solve(string str)
{
    cout<<"Inside Function "<<str<<endl;
    str[0] = 'A';
    str[1] = 'A';
    cout<<"Inside Function "<<str<<endl;
}

int main()
{


string str="SUMIT";
cout<<"Inside Main "<<str<<endl;
solve(str);
cout<<"Inside Main "<<str<<endl;










    return 0;
}