#include <bits/stdc++.h>
using namespace std;

int interpSearch(int a[], int n, int x){
    int l=0, r=n-1;
    while(l<=r && x>=a[l] && x<=a[r]){
        if(l==r) return (a[l]==x)?l:-1;
        int m = l + ((x-a[l])*(r-l))/(a[r]-a[l]);
        if(a[m]==x) return m;
        else if(a[m]<x) l=m+1;
        else r=m-1;
    }
    return -1;
}

int main(){
    int arr[12]={5,10,15,20,25,30,35,40,45,50,55,60};
    int n=12, v1=25, v2=28;
    
    cout<<"Array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n";

    int res=interpSearch(arr,n,v1);
    cout<<"Search "<<v1<<": ";
    cout<<(res==-1?"Not Found":"Found at index "+to_string(res))<<"\n";

    res=interpSearch(arr,n,v2);
    cout<<"Search "<<v2<<": ";
    cout<<(res==-1?"Not Found":"Found at index "+to_string(res))<<"\n";
}
