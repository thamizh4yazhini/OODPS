#include <iostream>
using namespace std;
class Student
{ 
    private: 
        int roll;
        string name;
    public:
        Student(int n,string name1){
        roll=n;
        name=name1;
    }
    Student (Student &s){
        name=s.name;
    }
    void show(){
        cout<<"roll no: "<<roll<<endl;
        cout<<"name: "<<name<<endl;
    }
};
    int main(){
        Student s1(10, "Alice");
        Student s2(s1); 
        s1.show();
        return 0;
    }

