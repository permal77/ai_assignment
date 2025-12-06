
#include <iostream>
using namespace std;

int main()
{
    int a,b,temp;
    a = 10;
    b = 20;
    //print values before interchange
    
    cout<<"before swapping"<< endl;
    cout<< "a=" << a << ",b=" << b <<endl;

   temp=a;
   a=b;
   b=temp;
   //print the values before interchange
   
   cout<<"after swapping"<<endl;
   cout<< "a=" << a << ",b=" << b <<endl;
   
    return 0;
}