#include<iostream>
using namespace std;

void solve(char ch)
{
    cout<<"Inside Function "<<ch<<endl;
    ch++;
    cout<<"Inside Function "<<ch<<endl;
}

int main()
{


char ch='k';
cout<<"Inside Main "<<ch<<endl;
solve(ch);
cout<<"Inside Main "<<ch<<endl;










    return 0;
}