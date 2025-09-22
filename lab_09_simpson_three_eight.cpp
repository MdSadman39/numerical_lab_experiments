#include<bits/stdc++.h>
#define f(x) (1/(1+x))
using namespace std;
int main()
{
    double lowerlimit,upperlimit,interval,h;
    cout<<"Enter the value of lowerlimit : ";
    cin>>lowerlimit;
    cout<<"Enter the value of upperlimit : ";
    cin>>upperlimit;
    cout<<"Enter the value of interval : ";
    cin>>interval;
    h=(upperlimit-lowerlimit)/interval;
    double result=f(lowerlimit)+f(upperlimit);
    for(int i=1; i<interval; i++)
    {
        double value=lowerlimit+i*h;
        if(i%3==0)
        {
            result=result+2*f(value);
        }
        else
        {

            result=result+3*f(value);
        }
    }
    result=result*((3*h)/8);
    cout<<"Result  is = "<< result;



    return 0;
}

