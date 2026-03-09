//using oops concept to find area of rectangle
#include<iostream>
using namespace std;
class rectangle{
    float length;
    float width;
    float area;
public:
rectangle(float l=0,float w=0){
    length = l;
    width =w;
}
void input_dimensions(){
    cout<<"enter lenght of rectangle:"<<endl;
    cin>>length;
    cout<<"enter width of rectangle:"<<endl;
    cin>>width;
}
void display_area(){
    area=length*width;
    cout<<"area"<<area<<endl;
}
};
int main (){
    rectangle r1(3.0,4.0);
    r1.display_area();
    rectangle r2;
    r2.input_dimensions();
    r2.display_area();
    return 0;
}