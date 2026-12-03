#include<iostream>
using namespace std;
int main(){
    // for(int i=1; i<=5; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<"# ";
    //     }cout<<endl;
    // }

    // for(int i=1; i<=5;i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<j<<" ";
    //     }cout<<endl;
    // }

    // for(int i=1; i<=5; i++){
    //     for(int j=1; j<=5-i+1; j++){
    //         cout<<"# ";
    //     }cout<<endl;
    // }

    // for(int i=1; i<=5; i++){
    //     for(int j=1; j<=5-i+1; j++){
    //         cout<<j<<" ";
    //     }cout<<endl;
    // }

    // for(int i=0; i<=5; i++){
    //     for(int j=65; j<=65+i; j++){
    //         cout<<char(j)<<" ";
    //     }cout<<endl;
    // }

    // for(int i=0; i<=5; i++){
    //     for(int j=97; j<=i+97; j++){
    //         cout<<char(j)<<" ";
    //     }cout<<endl;
    // }

    //    for(int i=0; i<=5; i++){
    //     for(int j=0; j<=5; j++){
    //         if(j%2==1) cout<<char(j+97)<<" ";
    //         else cout<<char(j+65)<<" ";
    //     }cout<<endl;
    // }


    // for(int i=1; i<=7; i++){
    //     for(int j=1; j<=i; j++){
    //         if(i%2==1) cout<<j<<" ";
    //         else cout<<char(j+64)<<" ";
    //     }cout<<endl;
    // }

    //  for(int i=1; i<=7; i++){
    //     for(int j=1; j<=8-i; j++){
    //         if(i%2==1) cout<<j<<" ";
    //         else cout<<char(j+64)<<" ";
    //     }cout<<endl;
    // }

     int n=5;
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n-i; j++){
    //         cout<<" ";
    //     }
    //     for(int j=0; j<i; j++){
    //         cout<<"# ";
    //     }
    //     cout<<endl;

    // }

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n-i-1; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=0; j<=i; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }


    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n-i-1; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=0; j<=i; j++){
    //         cout<<i<<" ";
    //     }
    //     cout<<endl;
    // }


    // for(int i=0; i<n; i++){
    //     for(int j=0; j<=i-1; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=0; j<n-i; j++){
    //         cout<<"$ ";
    //     }cout<<endl;
    // }
    // cout<<endl;


    // for(int i=0; i<n; i++){
    //     for(int j=0; j<=i-1; j++){
    //         cout<<"  ";
    //     }
    //     for(int j=0; j<n-i; j++){
    //         cout<<char(i+65)<<" ";
    //     }cout<<endl;
    // }


    // for(int i=0; i<=n; i++){
    //     for(int j=0; j<=n; j++){
    //         if((i+j)>n) cout<<"# ";
    //         else cout<<"  ";
    //     }cout<<endl;
    // }

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<=i; j++){
    //         if((i+j)%2==0) cout<<char(j+65)<<" ";
    //         else cout<<"0 ";
    //     }cout<<endl;
    // }

    // for(int i=1;i<n;i++){
    //     for(int j=1;j<=n-i-1;j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1;j<=i;j++){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    //  for(int i=1;i<n;i++){
    //     for(int j=1;j<=n-i-1;j++){
    //         cout<<"  ";
    //     }
    //     for(int j=1;j<=i;j++){
    //         cout<<char(i+64)<<" ";
    //     }
    //     cout<<endl;
    // }


    //  for(int i=1;i<n;i++){
    //     for(int j=1;j<=n-i-1;j++){
    //         cout<<"   ";
    //     }
    //     for(int j=1;j<n;j++){
    //         cout<<"*  ";
    //     }cout<<endl;
    // }


    // for(int i=0; i<10;i++){
    //     for(int j=0;j<=2*i-1;j++){
    //         cout<<"* ";
    //     }cout<<endl;
    // };

      for(int i=0; i<5;i++){
        for(int j=0;j<6-i;j++){
            cout<<"  ";
        }
        for(int j=0;j<2*i-1;j++){
            cout<<"* ";
        }cout<<endl;
    };
}