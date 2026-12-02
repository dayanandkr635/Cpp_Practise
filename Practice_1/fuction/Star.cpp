#include<iostream>
using namespace std;

void star(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    star(n);


    int b;
    cin>>b;
    star(b);
    return 0;
}