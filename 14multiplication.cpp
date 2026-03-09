#include<iostream>
using namespace std;
int main(){
    int i,n,table;
cout<<"enter the number to print it's table"<<endl;
cin>>n;
    for(i=1;i<=10;i++){
       cout<<n<<'*'<<i<<'='<<n*i<<'\n';
    }
    return 0;
}