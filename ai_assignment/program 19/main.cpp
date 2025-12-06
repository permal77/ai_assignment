
#include <iostream>
using namespace std;

int main()
{
    int age,months,days;
    cout<<"enter your age";
    cin>>age;
    
    //calculate age in months
    months=age*12;
    
    //calculate age in days
    days=age*365;
    
    cout<<"age in months="<<months<<endl;
    cout<<"age in days="<<days<<endl;

    return 0;
}