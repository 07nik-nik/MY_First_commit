//Program to Check Whether Number is Even or Odd
#include <iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number to check whether it is even or odd:"<<endl;
    cin>>num;
    if (num % 2 == 0){
        cout <<"the number given is even:"<<num<<endl;
    }
    
    else{
        cout<<"the number given is odd "<<num<<endl;
    }
    return 0;
}