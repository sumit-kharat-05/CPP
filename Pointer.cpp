#include<iostream>
using namespace std;

int main()
{

int num=5;
int*ptr=&num;
cout<<"Printing The Address of num "<<ptr<<endl;
cout<<"Printing The Value of num "<<*ptr<<endl;
(*ptr)=(*ptr)+1;
cout<<num<<endl;





    return 0;
}