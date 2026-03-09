/*Create a class Circle with radius. 
  Write functions to calculate area and circumference.*/
  #include<iostream>
  #include<cmath>
  #define pi 3.14159
  using namespace std;
  class circle{
    float radius;
    float area;
    float circumference;
public:
 float AOC(){
    cout<<"enter radius of the circle:"<<endl;
    cin>>radius;
    area=pi*pow(radius,2);
    cout<<"area of cicle is:"<<area<<endl;
    return area;
 }
 float COC(){
     cout<<"enter radius of the circle:"<<endl;
    cin>>radius;
    circumference=pi*radius*2;
    cout<<"circumference of cicle is:"<<circumference<<endl;
    return circumference;
 }
  };
  int main(){
circle c1;
c1.AOC();
c1.COC();
    return 0;
  }