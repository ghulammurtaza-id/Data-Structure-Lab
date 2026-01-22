#include <bits/stdc++.h>
using namespace std;

const int MOD=10000009;

struct Node{
    char* t; Node* nxt;
    Node(const char* s){ t=new char[strlen(s)+1]; strcpy(t,s); nxt=nullptr; }
    ~Node(){ delete[] t; }
};

class HT{
    Node** tbl;
    unsigned int h(const char* s){
        unsigned int v=0,p=31;
        for(int i=0;s[i];i++) v=(v*p+s[i])%MOD;
        return v;
    }
public:
    HT(){ tbl=new Node*[MOD](); }
    ~HT(){
        for(int i=0;i<MOD;i++){
            Node* cur=tbl[i];
            while(cur){ Node* tmp=cur; cur=cur->nxt; delete tmp; }
        }
        delete[] tbl;
    }
    bool add(const char* s){
        int idx=h(s);
        for(Node* cur=tbl[idx];cur;cur=cur->nxt) if(strcmp(cur->t,s)==0) return false;
        Node* n=new Node(s); n->nxt=tbl[idx]; tbl[idx]=n; return true;
    }
};

int main(){
    HT ht; char s[1000];
    while(true){
        cin.getline(s,1000);
        if(s[0]==0) break;
        cout<<(ht.add(s)?"NEW":"DUPLICATE")<<"\n";
    }
}
