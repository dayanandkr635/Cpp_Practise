#include <iostream>
using namespace std;
int main(){
    // int arr[]={1,3,2,5,7};
    // int max=arr[0];
    // for(int i=0; i<5; i++){
    //     if(arr[i]>max){
    //         max=arr[i];
    //     }
    // }
    // cout<<max;

    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int max=arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"max: "<<max<<endl;

    int min=arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"min: "<<min<<endl;
}