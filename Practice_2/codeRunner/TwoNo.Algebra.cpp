#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    char op;
    cin>>op;
    if(op=='+') cout<<"a+b: "<<a+b<<endl;
    else if(op=='-') cout<<"a-b: "<<a-b<<endl;
    else if(op=='*') cout<<"a*b: "<<a*b<<endl;
    else if(op=='/') cout<<"a/b: "<<a/b<<endl;
    else cout<<"INvalid of oprators"<<endl;
    return 0;
}