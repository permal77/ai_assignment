
#include <iostream>
using namespace std;

int main()
{
    int fahrenheit,celsius;
    
    cout<<"enter temperture in fahrenheit";
    cin>>fahrenheit;
    
    // calculate temperture in celsius
   celsius= 5/9*(fahrenheit-32);
   
   cout<<"celsius="<<celsius;
   
    return 0;
}