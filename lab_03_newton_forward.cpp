#include<bits/stdc++.h>
using namespace std;
int main()
{
    double x[10],y[10],search,p=1;
    int terms;
    cout<<"Enter the terms : "<<endl;
    cin>>terms;
    cout<<"Enter the values of x & y : "<<endl;
    for(int i = 0; i<terms; i++)
    {
        cin>>x[i]>>y[i];
    }
    double a=x[0];
    double h=x[1]-x[0];
    cout<<"Enter the search :";
    cin>>search;
    double u =(search-a)/h;
    double result=y[0];
    for(int i= 1; i<terms; i++)
    {
        for(int j=0; j<terms-i; j++)
        {

            y[j]=y[j+1]-y[j];
        }
        p=p*(u-i+1)/i;
        result=result+p*y[0];
    }
    cout<<"For "<<search<<" result is "<<result<<endl;
    return 0;
}
