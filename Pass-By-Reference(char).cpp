#include<iostream>
using namespace std;

// void solve(char &ch)
// {
//     cout<<"Inside Function "<<ch<<endl;
//     ch++;
//     cout<<"Inside Function "<<ch<<endl;
// }

void solve(char &chh)
{
    cout<<"Inside Function "<<chh<<endl;
    chh++;
    cout<<"Inside Function "<<chh<<endl;
}

int main()
{


char ch='s';
cout<<"Inside Main "<<ch<<endl;
solve(ch);
cout<<"Inside Main "<<ch<<endl;










    return 0;
}