#include <bits/stdc++.h>
using namespace std;

void prArr(int a[], int n, string msg="Array: "){
    cout<<msg;
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<"\n";
}

void insSort(int a[], int n){
    for(int i=1;i<n;i++){
        int key=a[i], j=i-1;
        while(j>=0 && a[j]>key) a[j+1]=a[j], j--;
        a[j+1]=key;
    }
}

int binSearch(int a[], int n, int x){
    int l=0,r=n-1;
    while(l<=r){
        int m=l+(r-l)/2;
        if(a[m]==x) return m;
        else if(a[m]<x) l=m+1;
        else r=m-1;
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cout<<"Enter size: ";
    cin>>n;
    int a[n];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) cin>>a[i];

    prArr(a,n,"Before sort: ");
    insSort(a,n);
    prArr(a,n,"After sort: ");

    int x;
    cout<<"Enter value to search: ";
    cin>>x;

    int idx=binSearch(a,n,x);
    cout<<(idx==-1?"Not Found":"Found at index "+to_string(idx))<<"\n";
}
