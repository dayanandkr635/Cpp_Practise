// 2/12/2026 loop
#include <iostream>
using namespace std;
int main(){

    // for(int i=0; i<5; i++){
    //     cout<<"Hello World\n";
    // }

    // for(int i=1; i<=5; i++){
    //     cout<<i<<"\n";
    // }


    // for(int i=1; i<=10; i++){
    //     cout<<i<<"\n";
    //     i+=1;
    // }

    // for(int i=1; i<=10; i++){
    //     cout<<i*12<<"\n";
        
    // }

    // for(int i=1; i<=10; i++){
    //     cout<<" * ";
    // }

    // for(int i=65; i<=90; i++){
    //     cout<<char(i)<<" ";
    // }

    // for(int i=96; i<=122; i++){
    //     cout<<char(i)<<" ";
    // }

    // for(int i=48; i<=57; i++){
    //     cout<<char(i)<<" ";
    // }

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    for(int i=1; i<=10; i++){
        cout<<n<<" * "<<i<<" = "<<n*i<<"\n";
    }
    return 0;
}