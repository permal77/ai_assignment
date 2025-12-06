
#include <iostream>
using namespace std;
int main()
{
    int sub1,sub2,sub3,sub4,sub5;
    int total,average;
    
    cout<<"enter the number of sub1";
    cin>>sub1;
    
    cout<<"enter the number of sub2";
    cin>>sub2;
    
    cout<<"enter the number of sub3";
    cin>>sub3;
    
    cout<<"enter the number of sub4";
    cin>>sub4;
    
    cout<<"enter the number of sub5";
    cin>>sub5;
    
    //total marks
    total=sub1+sub2+sub3+sub4+sub5;
    
    cout<<"total: "<<total<<endl;
    //average 
    average=total/5;
    
    cout<<"average:"<<average<<endl;
    return 0;
}