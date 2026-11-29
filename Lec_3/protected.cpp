#include <iostream>
using namespace std;
// base class
class vehicle{
    protected:
    int speed=100;

};
// drived class
class car:public vehicle{
    public:
    void display(){
        cout<<"Speed of car is: "<<speed<<endl;
    }
};
int main(){
    car c1;
    // accessing protected member through drived class function
    c1.display();
    // diectly accessing protected member through object of drived class is not allowed
    // c1.speed; // This would cause a compilation error

    return 0;
}