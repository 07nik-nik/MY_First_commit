// Program to Calculate Sum of Natural Numbers
#include<iostream>
using std::cout;
using std::cin;
using std::endl;
int main(){
    int n,sum;
    cout<<"enter the value of n to find sum upto n:"<<endl;
    cin>>n;
    sum = (n*(n+1))/2;
    cout<<"sum is:"<<sum<<endl;
    return 0;
}