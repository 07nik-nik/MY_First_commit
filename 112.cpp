/*Create a class Temperature that converts: 
  Celsius to Fahrenheit  Fahrenheit to Celsius*/
  #include<iostream>
  using namespace std;
  class temp{
    public:
    float FTC(){
        float F,C;
        cout<<"enter temp in degree F:"<<endl;
        cin>>F;
        C=((F-32)*5)/9;
        cout<<"temp in degree C is:"<<C<<endl;
    }
    float CTF(){
        float F,C;
        cout<<"enter temp in degree c:"<<endl;
        cin>>C;
        F=((C*9)/5)+32;
        cout<<"temp in degree F is:"<<F<<endl;
    }
  };
  int main(){
    temp t;
    t.CTF();
    t.FTC();
    return 0;
  }