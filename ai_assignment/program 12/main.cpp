
#include <iostream>
using namespace std;

int main()
{
    int radius,height;
    double volume;
   const float PI= 3.14;
   
   cout<<"enter the height of cylinder";
   cin>>height;
   
   cout<<"enter the radius of cylinder";
   cin>>radius;
    
    //calculate volume
    volume= PI*radius*radius*height;
    
    cout<<"volume="<<volume<<endl;

    return 0;
}