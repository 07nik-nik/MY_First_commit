//Program to Find Largest Number Among Three Numbers
#include<iostream>
using namespace std;
int main(){
    int a, b ,c;
    cout <<"enter three numbers to compare "<<endl;
    cin>>a>>b>>c;
    if (a==b==c){
        cout<<"entered numbers are equal"<<endl;
    }
    else if (a>b&&a>c){
        cout <<"largest number among a,b,c is a:"<<a;
    }
    else if (b>a&&b>c){
        cout<<"largest number among a,b,c is b:"<<b;
    }
    else{
        cout <<"largest number among a,b,c is c:"<<c;
    }
    return 0;
}