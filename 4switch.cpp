//program of switch break
#include <iostream>
using namespace std;
int main(){
    int marks ;
    cout<<"enter the marks obtained :"<<endl;
    cin>>marks;
    switch(marks){
        case 10:
        cout<<"excellent"<<endl;
        break;
        case 9:
        cout<<"very good"<<endl;
        break;
        case 8:
        cout<<"good"<<endl;
        break;
        case 7:
        cout<<"satisfactory"<<endl;
        break;
        case 6:
        cout<<"average"<<endl;
        break;
    }
    if (marks<6 && marks>=0)
    {
    cout<<"FAIL"<<endl;
    }
        if (marks>10 || marks<0)
        {
            cout<<"invalid input"<<endl;
        }
    
    return 0;
}