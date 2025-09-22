#include<bits/stdc++.h>
#define f(x) (1/1+x)
using namespace std;
int main()
{
    double lowerlimit,upperlimit,interval,h;
    cout<<"Enter the values of lowerlimit : ";
    cin>>lowerlimit;
    cout<<"Enter the values of upperlimit : ";
    cin>>upperlimit;
    cout<<"Enter the values of interval : ";
    cin>>interval;
    h=(lowerlimit+upperlimit)/interval;
    double result=(f(lowerlimit)+f(upperlimit))/2;
    for(int i=1; i<interval; i++)
    {
        double value=lowerlimit+i*h;
        result=result+f(value);
    }
    result=result*h;
    cout<<"Result is = "<< result<<endl;





    return 0;
}
