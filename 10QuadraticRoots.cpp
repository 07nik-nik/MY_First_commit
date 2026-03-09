// Program to Find All Roots of a Quadratic Equation
#include <iostream>
#include<cmath>
using namespace std;
int main(){
    float a,b,c,discreminant,r1,r2;
    cout<<"enter the coeff. of u'r ququadratic eqn a,b,c:"<<endl;
    cin>>a>>b>>c;
    discreminant = b*b-4*a*c;
    if (discreminant > 0){
        r1 = (((-b)+sqrt(b*b-4*a*c))/2*a);
        r2 = (((-b)-sqrt(b*b-4*a*c))/2*a);
        cout <<"the first root of given eqn is r1:"<<r1<<endl;
         cout <<"the second root of given eqn is r2:"<<r2<<endl;
    }
    else if (discreminant==0){
        r1==r2==((-b)/2*a);
        cout<<"roots of given eqn is equal ,since (d==0),so r1=r2=r:"<<r1<<endl;
    }
    else if(discreminant<0){
         cout<<"real part of r1 is:"<<(-b/(2*a))<<'+'<<"imaginary part of r1 is"<<(sqrt(-discreminant)/(2*a))<<endl;
          cout<<"real part of r2 is:"<<(-b/(2*a))<<'-'<<"imaginary part of r2 is"<<(sqrt(-discreminant)/(2*a))<<endl;
    }
    return 0;
}