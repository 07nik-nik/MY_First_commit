/*Create a class BankAccount with account number, account holder name, and balance. 
Include functions to: Deposit money ,Withdraw money , Display balance*/
#include<iostream>
#include<string>
using namespace std;
class BankAccount{
 int account_number;   
 string account_holder_name;
 float balance;

 public:

 BankAccount(int acc_no,string ho_na,float bal=0.0){  //constructor
account_number=acc_no;
account_holder_name= ho_na;
balance=bal;
 }

void display_details(){
cout<<"account holder name is:"<<account_holder_name<<endl;
cout<<"account number is:"<<account_number<<endl;
cout<<"balance amount in the account:"<<balance<<endl;
}


float deposit_money(){
    float deposit_amount;
    cout<<"enter amount to deposit:<<"<<endl;
    cin>>deposit_amount;
    balance=balance+deposit_amount;
    cout<<"deposit successful"<<"new balance is:"<<balance<<endl;
} 

void withdraw_money(){
    float withdraw_amount;
    cout <<"enter amount to withdraw:"<<endl;
    cin>>withdraw_amount;
    if(balance>withdraw_amount){
    balance=balance-withdraw_amount;
    cout<<"withdraw successful"<<'\n'<<"remaining balance"<<balance<<endl;
}
else{
cout<<"insufficient balance"<<'\n';
}
}


void net_saving(){
   cout<<"net saving is:"<<balance<<'\n';
}

};
int main (){
BankAccount H1(101,"aditya",4000.98);
H1.display_details();
H1.deposit_money();
H1.withdraw_money();
H1.net_saving();
    return 0;
}