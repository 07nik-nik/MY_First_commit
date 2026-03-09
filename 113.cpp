/*Create a class Product with product ID, name, and price. 
  Apply a 15% discount if price is greater than 1000 and display final price*/
  #include<iostream>
  #include<string>
  using namespace std;
  class product{
    int ID;
    string name;
    float price;
    public:
    void input (){
        cout<<"enter product id:"<<endl;
        cin>>ID;
        cout<<"enter product name:"<<endl;
        cin>>name;
        cout<<"enter price of the product:"<<endl;
        cin>>price;
    }
    float discount(){
        float new_price;
        if(price>1000){
            cout<<"congratulations!, you've got 15'%' discount"<<endl;
            new_price= price - (price*0.15);
            cout<<"new price is:"<<new_price<<endl;
        }
        else if(price<1000){
            cout<<"product cost less then 1000.Hence,no discount applicable!"<<endl;
        }
    }
};
  int main (){
    product p1;
    p1.input();
    p1.discount();
    return 0;
  }