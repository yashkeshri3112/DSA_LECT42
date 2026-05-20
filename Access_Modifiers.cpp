#include<iostream>
using namespace std;
class Hero{
    //properties
    public:
    int health;
    private:
    char level;
    void print(){
        cout<<level<<endl;//iss case me class ke andar hi hai isliye red mark nahi aaya 
    }
};
int main(){
    //CREATION OF OBJECT -> Statically allocation
    Hero ramesh;
    //agar kuch properties ka value set karna chahiye rather than a garbage value then
    ramesh.health=70;
    ramesh.level='A';
    cout<<"health is:"<<ramesh.health<<endl;
    cout<<"Level is "<<ramesh.level<<endl;//class ke bahar hai isliye red mark aaya.
    return 0;
}