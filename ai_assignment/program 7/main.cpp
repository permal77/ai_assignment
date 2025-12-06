

#include <iostream>
using namespace std;

int main()
{
    int rollnum,pf,ict,cg,total,average;
    
    cout<<"enter the rollnum";
    cin>>rollnum;
   
    cout<<"obtained marks in pf";
    cin>>pf;
    
   cout<<"obtained marks in ict";
    cin>>ict;
    
    cout<<"obtained marks in cg";
    cin>>cg;
    
    // calculate total 
    cout <<"total="<<pf+ict+cg;
    
    //calculate average
    cout <<"average="<<total/3;
    
    return 0;
}