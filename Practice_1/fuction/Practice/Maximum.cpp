#include<iostream>
using namespace std;
void maximum(int x,int y){
    if(x>y){
        cout<<x<<" Is Maximum";
    }else{
        cout<<y<<" Is Maximum";
    }
}
int main(){
    int a,b;
    cin>>a>>b;
    maximum(a,b);
    return 0;
}