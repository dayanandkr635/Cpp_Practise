#include<iostream>
using namespace std;

void minOfTwo(int a, int b){
    if(a<b){
        cout<<a<<" is minimum\n";
    }else{
        cout<<b<<" is minimum\n";
    }
}

    int main(){
        minOfTwo(10,20);
        return 0;
    }

