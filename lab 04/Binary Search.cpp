#include <bits/stdc++.h>
using namespace std;

int bSearch(int arr[], int n, int key){
    int l=0, r=n-1;
    while(l<=r){
        int mid=l+(r-l)/2;
        if(arr[mid]==key) return mid;
        if(arr[mid]<key) l=mid+1;
        else r=mid-1;
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    int* arr=new int[n];
    for(int i=0;i<n;i++) cin>>arr[i];

    int q;
    cin>>q;
    for(int i=0;i<q;i++){
        int k;
        cin>>k;
        int idx=bSearch(arr,n,k);
        if(idx==-1) cout<<k<<" not found\n";
        else cout<<k<<" found at "<<idx<<"\n";
    }

    delete[] arr;
}
