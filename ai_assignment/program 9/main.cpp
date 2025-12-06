
#include <iostream>
using namespace std;

int main()
{
    int num1=10;
    int num2=14;
    int num3=56;
   int  num4=43;
   int max;
    
    max=num1;
    
   if(max<num2)
    max=num2;
    
    if(max<num3)
    max=num3;
    
    if(max<num4)
    max=num4;
    
    cout<<" maximum number is"<<max<<endl;
    
    return 0;
}