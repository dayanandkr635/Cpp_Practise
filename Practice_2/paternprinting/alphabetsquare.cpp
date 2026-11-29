#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    // for(char r=65; r<=65+n; r++){
    //     for(char c=65; c<=65+n; c++){
    //         cout<<c<<" ";
    //     }
    //     cout<<endl;
    // }


    // for(int r=1; r<=n; r++){
    //     for(int c=1; c<=n; c++){
    //         cout<<char(64+c)<<" ";
    //     }
    //     cout<<endl;
    // }

    // for(int r=97; r<97+n; r++){
    //     for(int c=97; c<97+n; c++){
    //         cout<<char(c)<<" ";
    //     }
    //     cout<<endl;
    // }

    // for(int r=1; r<=n; r++){
    //     for(int c=1; c<=n; c++){
    //         cout<<char(96+c)<<" ";
    //     }
    //     cout<<endl;
    // }

    // for(int r=1; r<=n; r++){
    //     for(int c=1; c<=n;c++){
    //         cout<<r<<" ";
    //     }
    //     cout<<endl;
    // }


    if(n%2==0){
        for(int r=1; r<=n; r++){
            for(int c=1; c<=n; c++){
               if(n%2==0) cout<<char(64+c)<<" ";
               else cout<<char(96+c)<<" ";
            }
            cout<<endl;
        }
    }
    
}