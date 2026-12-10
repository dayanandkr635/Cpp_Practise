#include<iostream>
using namespace std;

int fact=1;
void fac(int x){
    for(int i=1; i<=x; i++){
        fact=fact*i;
    }
    cout<<fact;

}
int main(){
    fac(5);
    return 0;
}