// #include<iostream>
// using namespace std;
// int main(){
//     // int a=5,b=7;
//     // cin>>a>>b;
//     // cout<<a<<" "<<b<<endl;
//  int c,a,b;
//  cin>>a>>b;

//     cout<<a<<" "<<b<<endl;


// }

#include<iostream>
using namespace std;
void swap(int& a, int& b){//alias
    int temp=a;
    a=b;
    b=temp;
}
int main(){
    int a=5,b=7;
    swap(a,b);
    cout<<a<<" "<<b<<endl;
}
