// Program to Check Leap Year
#include<iostream>
using std::cout;
using std::cin;
using std::endl;
int main (){
int year;
cout <<"enter the year to check if it is aleap year or not:"<<endl;
cin>>year;
if(year%4==0&&year%100!=0){
cout<<"entered year is a leap year"<<year<<endl;
}
else if(year%400==0){
    cout<<"entered year is a leap year"<<year<<endl;
}
else{
    cout<<"not a leap year"<<endl;
}
    return 0;
}