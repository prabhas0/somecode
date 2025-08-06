#include<iostream>
#include<vector>
using namespace std;
class student {
    public:
    string name;
    int age;
    int marks;
    // construction we made a function
    student(string name,int age,int marks){
           this->name=name;
           this->age=age;
           this->marks=marks;
    }


};
int main(){
    student s("prabhas",45,4);
    cout<<s.name;
}
