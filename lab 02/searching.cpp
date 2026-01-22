#include <bits/stdc++.h>
using namespace std;

int binSearch(int *a,int n,int x){
    int l=0,r=n-1;
    while(l<=r){
        int m=l+(r-l)/2;
        if(a[m]==x) return m;
        (a[m]<x)?l=m+1:r=m-1;
    }
    return -1;
}

int linSearch(int *a,int n,int x){
    for(int i=0;i<n;i++) if(a[i]==x) return i;
    return -1;
}

int interpSearch(int *a,int n,int x){
    int lo=0,hi=n-1;
    while(lo<=hi && x>=a[lo] && x<=a[hi]){
        if(lo==hi) return (a[lo]==x)?lo:-1;
        int pos=lo+((x-a[lo])*(hi-lo))/(a[hi]-a[lo]);
        if(a[pos]==x) return pos;
        (a[pos]<x)?lo=pos+1:hi=pos-1;
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    int *arr=new int[n];
    for(int i=0;i<n;i++) cin>>arr[i];

    int q;
    cin>>q;
    vector<int> vals(q);
    for(int &v:vals) cin>>v;

    for(int v:vals){
        int res1=linSearch(arr,n,v);
        int res2=binSearch(arr,n,v);
        int res3=interpSearch(arr,n,v);
        cout<<res1<<" "<<res2<<" "<<res3<<"\n";
    }

    delete[] arr;
}
