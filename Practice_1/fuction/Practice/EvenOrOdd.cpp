#include<iostream>
using namespace std;
void cond(int x){
    if(x%2==0) {
        cout<<"Even";
    }
    else {
        cout<<"Odd";
    }
}
int main(){
    int a;
    cin>>a;
    cond(a);
    return 0;
}