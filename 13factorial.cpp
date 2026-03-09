// Program to Find Factorial
#include <iostream>
using std::cout;
using std::cin;
using std::endl;
int factorial (int a){
if(a<0){
    cout<<"factorial is not defined fo negative numbers"<<endl;
 }
 else if (a>1){
    return(a*factorial(a-1));
 }
 else {
    return 1;
 }
}
int main(){
    int num;
    int f;
 cout<<"enter a number to find it's factorial:"<<endl;
 cin>>num;
 f = factorial(num);
 cout<<"factorial of entered number is :"<<f<<endl;
    return 0;
}