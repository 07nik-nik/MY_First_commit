//C++ Program to Find Size of int, float, double and char in Your System
#include<iostream>
#include <limits>
using namespace std;
int main(){
    cout<<"size of int:"<<sizeof(int)<<"bytes"<<endl;
    cout<<"range of int:"<<numeric_limits<int>::min()<< "to"<<numeric_limits<int>::max()<<endl;

    cout<<"size of float:"<<sizeof(float)<<"bytes"<<endl;
    cout<<"range of float:"<<numeric_limits<float>::min()<<"to"<<numeric_limits<float>::max()<<endl;

    cout<<"size of double:"<<sizeof(double)<<"bytes"<<endl;
    cout<<"range of double:"<<numeric_limits<double>::min()<<"to"<<numeric_limits<double>::max()<<endl;    
    
    cout<<"size of long long int:"<<sizeof(long long int)<<"bytes"<<endl;
    cout<<"range of long long int:"<<numeric_limits<long long int>::min()<<"to"<<numeric_limits<long long int>::max()<<endl;   
   
    cout<<"size of char:"<<sizeof(char)<<"bytes"<<endl;
    cout<<"range of char:"<<numeric_limits<char>::min()<<"to"<<numeric_limits<char>::max()<<endl;    
   
    return 0;
}