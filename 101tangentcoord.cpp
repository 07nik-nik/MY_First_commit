//program to find coordinates on a tangent 
#include<iostream>
using namespace std;
int main(){
int x= 10 ;
int y = 25;
float t =0.5;
float x1;
float y1;
for (x1=10;x1<=21;x1++){
    y1=y+(t*(x1-x));
    cout<<"x1="<<x1<<"y1="<<y1<<endl;
}
    return 0;
}