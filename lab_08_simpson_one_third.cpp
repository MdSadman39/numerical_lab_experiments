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
        if(i%2!=0)
        {
            result=result+4*f(value);
        }
        else
        {

            result=result+2*f(value);
        }
    }
    result=result*(h/3);
    cout<<"Result  is = "<< result;



    return 0;
}
