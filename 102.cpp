//program for learning basics of OOPs
#include<iostream>
#include<cstring>
using namespace std;
class car{
private:              
char name[30];          /*e*/
char model[40];         /*n*/
int HP;                 /*c*/
char engine[8];         /*a*/
char variety[20];       /*p*/
public:
//parametrized constructor
car(const char* n,const char* m,int hp,const char* en,const char* v ){
strcpy(name,n);
strcpy(model,m);
HP=hp;
strcpy(engine,en);
strcpy(variety,v);
}
void display_features(){         /*<--:-->member fuxn*/
cout<<"car name:"<<name<<endl;
cout<<"model of car is:"<<model<<endl;
cout<<"Horse Power of car:"<<HP<<endl;
cout<<"engine:"<<engine<<endl;
cout<<"car fall in given variety:"<<variety<<endl;
}
};
class truck{           //second class
    private:
string name;
string model;
string engine;
string torque;
int wheels;
public:
truck(string n,string m,string e,string t,int w){
    name=n;
    model=m;
    engine=e;
    torque=t;
    wheels=w;
}
void display_features(){
    cout<<"Name :"<<name<<endl;
    cout<<"model:"<<model<<endl;
    cout<<"engine:"<<engine<<endl;
    cout<<"torque:"<<torque<<endl;
    cout <<"wheels:"<<wheels<<endl;
}    
};
int main(){
    car c1("ROLLS_ROYACE","DE LA ROSE NOIR DROPTAIL",764,"v8","super luxary");        /*object 1*/
    c1.display_features();
    cout<<"  "<<endl;
    car c2("BMW","MAYBACH",893,"v12","SUV king");
    c2.display_features();
     cout<<"  "<<endl;
    car c3("pugani","ZONDA",587,"twin turbo V12","rare luxuary");
    c3.display_features();
     cout<<"  "<<endl;
    truck t1("TATA","SIGNA","6.7l cummins","1190NM",22);
    t1.display_features();
    return 0;
}