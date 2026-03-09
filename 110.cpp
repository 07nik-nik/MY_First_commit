/*Create a class Book with book ID, title, author, and price. 
Write functions to input and display book details.*/ 
#include<iostream>
#include<string>
using namespace std;
class book{
int ID;
string title;
string author;
float price;
public:
void input(){
    cout<<"book ID:"<<endl;
    cin>>ID;
    cout<<"book title:"<<endl;
    cin>>title;
    cout<<"book author:"<<endl;
    cin>>author;
    cout<<"book price:"<<endl;
    cin>>price;
}

void display(){
    cout<<"book id is:"<<ID<<endl;
    cout<<"book title is:"<<title<<endl;
    cout<<"book author is"<<author<<endl;
    cout<<"book price is:"<<price<<endl;
}
};
int main(){
    book B1;
    B1.input();
    B1.display();
    return 0;
}