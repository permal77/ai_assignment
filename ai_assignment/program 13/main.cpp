
#include <iostream>
using namespace std;

int main()
{
    const double PI=3.14;
    float volume,radius;
    
    cout<<"enter radius";
    cin>> radius;
    
    //calculate volume
    volume= PI*radius*radius;
    
    cout<<"volume is "<<volume<<endl;

    return 0;
}