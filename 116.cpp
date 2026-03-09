/*Create a class Voter with name and age. 
  Check if the person is eligible to vote (age ≥ 18)*/
#include<iostream>
#include<string>
using namespace std;
class voter {
 string name;
 int age;
 public:
voter(string s,int a){
  name=s;
  age=a;
}
void eligiblity(){
  if (age>=18){
    cout<<"eligible for voting"<<endl;
  }
  else{
  cout<<"not eligible for voting"<<endl;
  }
}
void display(){
  cout<<"name of voter:"<<name<<endl;
  cout<<"age of voter:"<<age<<endl;
}
};

int main(){
  voter p1("abhi",18);
  p1.display();
  p1.eligiblity();
  return 0;
}  