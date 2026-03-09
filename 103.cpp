//program containing array of objects
#include<iostream>
#include<string>
using namespace std;
class student {
private:    
    string name;
    int roll_no;
    int marks[5];
    float total=0;
public:
    void input_details(){
     cout<<"enter name:"<<'\n';
     cin>>name;
     cout<<"enter roll no:"<<'\n';
     cin>>roll_no;
    for(int i=0;i<5;i++){
        cout<<"enter marks[i]"<<'\n';
        cin>>marks[i];
    }   
    }

    float calculate_total(){
for(int i=0;i<5;i++){
        total= total +marks[i];
    }
    return total;
}

    void display(){
    cout<<name<<'\n';
    cout<<roll_no<<'\n';
    cout<<"marks:"<<'\n';
    for(int i=0;i<5;i++){
        cout<<marks[i]<<'\n';
    }
    cout<<"total marks:"<<total<<endl;
    }
};
int main (){
student S[3];
for(int i=0;i<3;i++){
S[i].input_details();
S[i].calculate_total();
S[i].display();
}
    return 0;
}