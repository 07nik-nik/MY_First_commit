/*Create a class Result that stores marks of 5 subjects. 
Calculate total marks and percentage and display grade based on percentage. */
#include<iostream>
#include<string>
using namespace std;
class result{
  public:
float TM(){
int marks[5];
for(int i=0;i<5;i++){
    cout<<"enter marks[i]:"<<endl;
    cin>>marks[i];
}
float total=0;
for (int i=0;i<5;i++){
total=total+marks[i];
}
cout<<total<<endl;
return total;
  }
float percentage(){
    float total=TM();
int GTM;
cout<<"enter total marks of exam"<<endl;
cin>>GTM;
float percentage;
percentage=(total/GTM)*100;
cout<<"percentage achieved:"<<percentage<<endl;
if(percentage>90){
    cout<<"grade A"<<endl;
}
else if (percentage>80&&percentage<=90){
    cout<<"grade B"<<endl;
}
else if(percentage>70&&percentage<=80)
{
    cout<<"grade C"<<endl;
}
else if(percentage>60&&percentage<=70)
{
    cout<<"grade D"<<endl;
}
else{
    cout<<"fail"<<'\n';
}

}
};

int main(){
    result a;
    a.percentage();
    return 0;
}