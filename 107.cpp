    /*Create a class Calculator that performs addition, subtraction, multiplication,
    and division of two numbers using separate member functions.*/
    #include<iostream>
    using namespace std;
    class operations{
        float add;
        float sub;
        float mul;
        float div;
        float result;
    public:
    float addition(){
        float k,j;
        cout<<"enter two numbers:"<<endl;
        cin>>k>>j;
    float sum = k+j;
    cout<<"sum is :"<<sum<<endl;
        return sum;
    }

    float subtraction(){
        float a,b;
        cout<<"enter two numbers:"<<endl;
        cin>>a>>b;
        float sub=(a-b);
         cout<<"sub is :"<<sub<<endl;
        return sub;
    }

    float multiplication(){
    float f,g;
        cout<<"enter two numbers"<<endl;
        cin>>f>>g;
        float multiply=f*g;
         cout<<"product is :"<<multiply<<endl;
        return multiply;
    }

    float division(){
        float y,u;
        cout<<"enter two numbers"<<endl;
        cin>>y>>u;
        if(u!=0){
        float div=y/u;
         cout<<"div is :"<<div<<endl;
        return div;
        }
        else{
        cout<<"invalid entry"<<'\n';
        return 0;
        }
    }

    int operation_options(){
    cout<<"options for performing any desired operations"<<'\n';
    cout<<"select 1 for add"<<endl;
    cout<<"select 2 for sub"<<endl;
    cout<<"select 3 for mul"<<endl;
    cout<<"select 4 for div"<<endl;
     int options;
    cin>>options;
    switch(options){
    case 1:
    addition();
    break;
    case 2:
    subtraction();
    break;
    case 3:
    multiplication();
    break;
    case 4:
    division();  
    break;
    default:
    cout<<"check your entry:"<<'\n';    
}
    }
};
    int main(){
    operations KAR;
    KAR.operation_options();
        return 0;
    }
