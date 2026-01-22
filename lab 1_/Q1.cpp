#include <bits/stdc++.h>
using namespace std;

struct I { int s, t; char d[100]; };

class PQ {
    I* h;
    int cap, sz;
    void up(int i) {
        while(i>0) {
            int p=(i-1)/2;
            if(h[p].s<h[i].s || (h[p].s==h[i].s && h[p].t>h[i].t)) swap(h[p],h[i]), i=p;
            else break;
        }
    }
    void down(int i) {
        while(true) {
            int l=2*i+1, r=2*i+2, mx=i;
            if(l<sz && (h[l].s>h[mx].s || (h[l].s==h[mx].s && h[l].t<h[mx].t))) mx=l;
            if(r<sz && (h[r].s>h[mx].s || (h[r].s==h[mx].s && h[r].t<h[mx].t))) mx=r;
            if(mx!=i) swap(h[i],h[mx]), i=mx;
            else break;
        }
    }
public:
    PQ(int c=100){ h=new I[c]; cap=c; sz=0; }
    ~PQ(){ delete[] h; }
    void add(int s,int t,const char* desc) {
        if(sz>=cap){
            cap*=2; I* nh=new I[cap]; for(int i=0;i<sz;i++) nh[i]=h[i]; delete[] h; h=nh;
        }
        h[sz].s=s; h[sz].t=t; strcpy(h[sz].d,desc);
        up(sz++);
    }
    bool dispatch() {
        if(sz==0){ cout<<"NO INCIDENTS\n"; return false; }
        cout<<"DISPATCHED: Severity "<<h[0].s<<", Time "<<h[0].t<<", \""<<h[0].d<<"\"\n";
        h[0]=h[--sz]; down(0); return true;
    }
    bool empty(){ return sz==0; }
};

int main(){
    PQ pq;
    char cmd[10], desc[100];
    int s,t;
    while(true){
        cin>>cmd;
        if(strcmp(cmd,"ADD")==0){
            cin>>s>>t; cin.ignore(); cin.getline(desc,100);
            pq.add(s,t,desc);
        }
        else if(strcmp(cmd,"DISPATCH")==0) pq.dispatch();
        else if(strcmp(cmd,"EXIT")==0) break;
    }
}
