#include <bits/stdc++.h>
using namespace std;

void reverse(int l, int arr[], int r){

    if(l>=r){
        return ;
    }
    swap(arr[l],arr[r]);
    reverse(l+1,arr,r-1);

}


int main(){
    int arr[]={1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    reverse(0,arr,n-1);
    for(int i =0;i<n;i++){
        cout<<arr[i]<<endl;
    }
}