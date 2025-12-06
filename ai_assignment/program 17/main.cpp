

#include <iostream>
using namespace std;
int main()
{
    double number=15.58971;
    
    //seprate the numbers
    int integralpart=(int)number;
    double frictionalpart=number - integralpart;
     cout<<"number" <<number<<endl;
    cout<<"frictionalpart"<<frictionalpart<<endl;
    cout<<"integralpart:"<<integralpart<<endl;
    
    return 0;
}