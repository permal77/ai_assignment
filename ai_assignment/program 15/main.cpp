
#include <iostream>
using namespace std;

int main()
{
    int a=34,b=54,temp;
    //print before swapping
    cout<<"value of a="<<a;
    cout<<"value of b"<<b;
    
    temp=a;
    a=b;
    b=temp;
    //print after swapping

  cout<<"value of a="<<a;
  cout<<"value of b="<<b;
    return 0;
}