
#include <iostream>
#include <cmath>
using namespace std;

int main()
{ 
    int a,b,c,s,area;
    
    cout<<"enter the number for a";
    cin>>a;
    
    cout<<"enter the number for b";
    cin>>b;
    
    cout<<"enter the number for c";
    cin>>c;
    
    //calculate s
    s=(a+b+c)/2;
    
    cout<<"s="<<s<<endl;
    
    //calculate area
    area=sqrt(s*(s-a)*(s-b)*(s-c));
    
    cout<<"area="<<area<<endl;
    return 0;
}