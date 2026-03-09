//C++ Program to Swap Two Numbers
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter two numbers to swap :"<<endl;
    cin>>a>>b;
    cout <<"before swapping a="<<a<<" and b="<<b<<""<<endl;
    b=a+b;
    a=b-a;
    b=b-a;
    cout<<"after swapping a:"<<a<<" and b="<<b<<""<<endl;
    return 0;
}
