#include <bits/stdc++.h>
using namespace std;

void gp(char s[], int p, int n, int o, int c){
    if(p==2*n){
        s[p]='\0';
        cout << s << " ";
        return;
    }
    if(o<n){
        s[p]='(';
        gp(s,p+1,n,o+1,c);
    }
    if(c<o){
        s[p]=')';
        gp(s,p+1,n,o,c+1);
    }
}

int main(){
    int x=4;
    char tmp[100];
    cout << "Input: n = " << x << "\nOutput: [ ";
    gp(tmp,0,x,0,0);
    cout << "]\n";
}
