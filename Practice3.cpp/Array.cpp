#include<iostream>
using namespace std;
int main(){
    // int arr[]={1,2,3,4,5,6,7,7};
    // // cout<<arr[0]<<endl;
    // // cout<<arr[1]<<endl;
    // // cout<<arr[2]<<endl;
    // // cout<<arr[3]<<endl;
    // // cout<<arr[4]<<endl;
    // // cout<<arr[5]<<endl;
    // // cout<<arr[6]<<endl;
    // // cout<<arr[7]<<endl;
    // int n=sizeof(arr)/sizeof(int);
    // cout<<n<<endl;

    // for(int i=0;i<n;i++){
    //     cout<<arr[i]<<" ";
    // }

    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }

    }cout<<max<<endl;

    int min=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }cout<<min<<endl;

    for(int i=(n-1);i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];

    }cout<<sum;
}