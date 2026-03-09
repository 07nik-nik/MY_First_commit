/*Create a class Attendance with total classes and attended classes. 
  Calculate attendance percentage and check if eligible for exam (≥75%)*/
  #include<iostream>
  #include<string>
  using namespace std;
  class Attendence{
    string name;
    int roll_num;
    int total_classes;
    int attended_classes;
    float AP;
  public:
  void input(){
    cout<<"name of the candidate"<<endl;
    cin>>name;
     cout<<"roll num of the candidate"<<endl;
    cin>>roll_num;
     cout<<"total classes attended by the candidate"<<endl;
    cin>>attended_classes;
     cout<<"total classes conducted in the whole sem"<<endl;
    cin>>total_classes;
}    

  float attendence_percentage(){
   if(attended_classes<=total_classes){ 
   AP=(static_cast<float>(attended_classes)/total_classes)*100;
}
else {
    cout <<"wrong entry"<<'\n';
}
   return AP;
  }

  void display(){
    cout<<"----validity check of candidate-----"<<endl;
    cout<<"name of the candidate"<<" :"<<name<<endl;
    cout<<"roll num of the candidate"<<" :"<<roll_num<<endl;
    cout<<"num of classes attended by the candidate"<<" :"<<attended_classes<<endl;
    cout<<"total classses in whole sem"<<" :"<<total_classes<<endl;
  cout<<"attendence percentage of the candidate"<<" :"<<AP<<"%"<<'\n';
  if(AP>=75){
    cout<<"eligible to appear in examination"<<'\n';
   }
   else{
    cout<<"not eligible to appear in exam"<<'\n';
   }
  }
};
  int main(){
   Attendence s1;
   s1.input();
   s1.attendence_percentage();
   s1.display();
    return 0;
  }