
#include <iostream>
using namespace std;
int main()
{
   int hours,mints,sec,totalseconds;
   cout<<"enter the hours";
   cin>>hours;
   
    cout<<"enter the mints";
   cin>>mints;
   
    cout<<"enter the sec";
   cin>>sec;
   
   //convert in seconds
   totalseconds=hours*3600+mints*60+sec;
   
   cout<<"totalseconds="<<totalseconds<<endl;
   
    return 0;
}