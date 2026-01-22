#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node* nxt;
    Node(int v){ val=v; nxt=nullptr; }
};

struct SLL{
    Node *hd,*tl;
    SLL(){ hd=tl=nullptr; }

    void addFront(int v){
        Node* x=new Node(v);
        x->nxt=hd;
        hd=x;
        if(!tl) tl=hd;
    }

    void addBack(int v){
        Node* x=new Node(v);
        if(!hd){ hd=tl=x; return; }
        tl->nxt=x;
        tl=x;
    }

    void addAt(int v,int p){
        Node* x=new Node(v);
        if(p<=0 || !hd){ x->nxt=hd; hd=x; if(!tl) tl=hd; return; }
        Node* cur=hd;
        for(int i=0;i<p-1 && cur->nxt;i++) cur=cur->nxt;
        x->nxt=cur->nxt;
        cur->nxt=x;
        if(!x->nxt) tl=x;
    }

    void delFront(){
        if(!hd) return;
        Node* t=hd;
        hd=hd->nxt;
        if(!hd) tl=nullptr;
        delete t;
    }

    void delBack(){
        if(!hd) return;
        if(hd==tl){ delete hd; hd=tl=nullptr; return; }
        Node* cur=hd;
        while(cur->nxt!=tl) cur=cur->nxt;
        delete tl;
        cur->nxt=nullptr;
        tl=cur;
    }

    void print(){
        for(Node* cur=hd;cur;cur=cur->nxt) cout<<cur->val<<" -> ";
        cout<<"NULL\n";
    }
};

int main(){
    SLL l;
    int n,v,p;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>v;
        l.addBack(v);
    }
    l.print();
    cin>>v>>p;
    l.addAt(v,p);
    l.print();
    l.delFront();
    l.delBack();
    l.print();
}
