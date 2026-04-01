#include<iostream>
using namespace std;

int getMultiplication(int x,int y,int z)
{
int result=x*y*z;
return result;
}
void printNameTenTimes()
{
  for (int i=1;i<=10;i++)
  {
    cout<<"SUMIT KHARAT"<<endl;
  }
  

}


int main()
{

// int multiplicationanswer=getMultiplication(5,4,3);
// cout<<multiplicationanswer<<endl;

printNameTenTimes();

    return 0;
}