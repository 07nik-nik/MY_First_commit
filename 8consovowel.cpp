//Program to Check Whether a character is Vowel or Consonant
#include<iostream>
using namespace std;
int main(){
    char ch;
   cout<<"Enter any alphabet:"<<endl;
   cin>>ch;
   if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
    cout<<"the alphabet given is vowel:"<<ch<<endl;
   }
   else{
    cout<<"given alphabet is consonant:"<<ch<<endl;
   }
    return 0;
}
