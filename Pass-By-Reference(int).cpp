#include<iostream>
using namespace std;

// void solve(int &a)
// {
//     cout<<"Inside Function"<<a<<endl;
//     a++;
//     cout<<"Inside Function"<<a<<endl;
// }

void solve(int &arr)
{
    cout<<"Inside Function"<<arr<<endl;
    arr++;
    cout<<"Inside Function"<<arr<<endl;
}

int main()
{


int a=50;
cout<<"Inside Main "<<a<<endl;
solve(a);
cout<<"Inside Main "<<a<<endl;










    return 0;
}