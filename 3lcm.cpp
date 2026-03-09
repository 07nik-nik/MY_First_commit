/*WAP to find lcm of 4 numbers using functions*/
#include <iostream>
using namespace std;
int gcd(int a,int b){
    while(b!=0)
    {
        int temp =b;
        b =a%b;
        a=temp; 
    }
    return a;
}
 int lcm(int a, int b)
 {
    return (a*b)/gcd(a,b);
 }   
int main(){
    int a,b,c,d;
    cout<<"enter 4 numbers to find lcm:"<<endl;
    cin>>a>>b>>c>>d;
    int lcm_ab = lcm (a,b);
    int lcm_abc = lcm (lcm_ab,c);
    int lcm_abcd = lcm (lcm_abc,d);
    cout<<"LCM of 4 numbers is: "<<lcm_abcd<<endl;
    int gcd_abcd=gcd(gcd(gcd(a,b),c),d);
    cout<<"gcd of 4 numbers is :" << gcd_abcd<<endl;
return 0 ;
}