
#include <iostream>
using namespace std;
int main()
{
    int radius;
    float area,circumference;
    cout<<"enter the radius of circle";
    cin>>radius;
    
    //calculate area of circle
    area = 3.14*radius*radius;
     
    cout<<"area of circle:"<<area<<endl;
    
    // calculate the circumference of circle
    circumference =2*3.14*radius;
    
    cout<<"circmference of circle:"<<circumference<<endl;
    
    return 0;
}