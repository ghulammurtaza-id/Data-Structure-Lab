#include <bits/stdc++.h>
using namespace std;

struct Node{
    int v;
    Node* nxt;
    Node(int x){ v=x; nxt=this; }
};

struct CLL{
    Node *hd=nullptr, *tl=nullptr;

    void addEnd(int x){
        Node* nd=new Node(x);
        if(!hd){ hd=tl=nd; return; }
        tl->nxt=nd; nd->nxt=hd; tl=nd;
    }

    void addBeg(int x){
        Node* nd=new Node(x);
        if(!hd){ hd=tl=nd; return; }
        nd->nxt=hd; hd=nd; tl->nxt=hd;
    }

    void addPos(int x,int p){
        if(p<=0){ addBeg(x); return; }
        Node* cur=hd;
        for(int i=0;i<p-1 && cur->nxt!=hd;i++) cur=cur->nxt;
        Node* nd=new Node(x);
        nd->nxt=cur->nxt; cur->nxt=nd;
        if(nd->nxt==hd) tl=nd;
    }

    void delVal(int x){
        if(!hd) return;
        Node *cur=hd, *pre=tl;
        do{
            if(cur->v==x){
                if(cur==hd) hd=hd->nxt, tl->nxt=hd;
                else if(cur==tl) tl=pre, tl->nxt=hd;
                else pre->nxt=cur->nxt;
                delete cur;
                return;
            }
            pre=cur; cur=cur->nxt;
        }while(cur!=hd);
    }

    void printF(){
        if(!hd){ cout<<"Empty\n"; return; }
        Node* cur=hd;
        do{ cout<<cur->v<<" -> "; cur=cur->nxt; }while(cur!=hd);
        cout<<"(back to head)\n";
    }
};

int main(){
    CLL lst;
    lst.addEnd(5);
    lst.addEnd(10);
    lst.addEnd(15);
    lst.addBeg(1);
    lst.addPos(7,2);

    lst.printF();
    lst.delVal(10);
    lst.printF();
}
