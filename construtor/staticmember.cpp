#include<iostream>
using namespace std;

class student{
    public:
    string name;

    // static data member
    static int count;
    student(string name){
        name = n;
        count++;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
    }
};
// defining static data member
int student::count = 0;

int main(){
    student s1("John");
    student s2("Alice");
    student s3("Bob");

    s1.display();
    s2.display();
    s3.display();

    cout<<"Total students: "<<student::count<<endl;
    return 0;
}