#include <bits/stdc++.h>
using namespace std;

bool ok(int** m, int x, int y, int n){
    return x>=0 && y>=0 && x<n && y<n && m[x][y]==1;
}

bool rat(int** m, int x, int y, int n, int** sol){
    if(x==n-1 && y==n-1){
        sol[x][y]=1;
        return true;
    }
    if(ok(m,x,y,n)){
        sol[x][y]=1;
        if(rat(m,x+1,y,n,sol)) return true;
        if(rat(m,x,y+1,n,sol)) return true;
        sol[x][y]=0;
        return false;
    }
    return false;
}

int main(){
    int n;
    cin >> n;
    int** m = new int*[n];
    int** s = new int*[n];
    for(int i=0;i<n;i++){
        m[i]=new int[n];
        s[i]=new int[n];
        for(int j=0;j<n;j++) { cin >> m[i][j]; s[i][j]=0; }
    }
    if(rat(m,0,0,n,s)){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cout << s[i][j] << " ";
            cout << "\n";
        }
    }else cout << "No solution\n";

    for(int i=0;i<n;i++){ delete[] m[i]; delete[] s[i]; }
    delete[] m; delete[] s;
}
