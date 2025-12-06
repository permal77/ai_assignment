
#include <iostream>
using namespace std;
int main()
{
    int a,b,c,disc;
    
    cout<<"enter the value of a";
    cin>>a;
    
    cout<<"enter the value of b";
    cin>>b;
    
    cout<<"enter the value of c";
    cin>>c;
    
    //calculate disc
    disc=b*b-4*a*c;
    
    cout<<"disc="<<disc<<endl;
    
    return 0;
}