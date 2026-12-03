#include<iostream>
using namespace std;
int fact(int x){
    int fact=1;
    for(int i=1; i<=x; i++){
        fact*=i;
    }
    return fact;
}
int main(){
    int n,r;
    cin>>n>>r;

    int ncr=fact(n)/(fact(r)*fact(n-r));
    cout<<ncr;

}
// int main(){
//     int n,r;
//     cin>>n>>r;

//     int nfact=1;
//     for(int i=1; i<=n; i++){
//         nfact*=i;
//     }

//     int rfact=1;
//     for(int i=1; i<=r; i++){
//         rfact*=i;
//     }

//     int nrfact=1;
//     for(int i=1; i<=n-r; i++){
//         nrfact*=i;
//     }

//     cout<<(nfact)/(rfact*nrfact);

// }