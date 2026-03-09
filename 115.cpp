/*Create a class Player with name, matches played, and total runs. 
  Calculate average runs*/
  #include<iostream>
  #include<string>
  using namespace std;
  class player{
    string name;
    float matches_played;
    float total_runs;
    float average;
    public:
    player(string n,int mp,int tr){
        name=n;
        matches_played=mp;
        total_runs=tr;
    }
    float avg(){
    average=total_runs/matches_played;
    return average;
    }
    void display(){
        cout<<"name of player:"<<name<<'\n';
        cout<<"no of matches played:"<<matches_played<<endl;
        cout<<"total runs of that player:"<<total_runs<<endl;
        cout<<"avg is:"<<average<<'\n';
    }
  };
  int main(){
    player p1("ROHITMAN",239,17396);
    p1.avg();
    p1.display();
    return 0;
  }