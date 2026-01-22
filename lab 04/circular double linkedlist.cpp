#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node *nxt, *prv;
    Node(int x){ val=x; nxt=prv=this; }
};

struct CDLL{
    Node *hd=nullptr, *tl=nullptr;

    void addEnd(int x){
        Node *nd=new Node(x);
        if(!hd){ hd=tl=nd; return; }
        nd->prv=tl; nd->nxt=hd;
        tl->nxt=nd; hd->prv=nd;
        tl=nd;
    }

    void addBeg(int x){
        Node *nd=new Node(x);
        if(!hd){ hd=tl=nd; return; }
        nd->nxt=hd; nd->prv=tl;
        hd->prv=nd; tl->nxt=nd;
        hd=nd;
    }

    void addPos(int x, int p){
        if(p<=0){ addBeg(x); return; }
        Node *cur=hd;
        for(int i=0;i<p && cur->nxt!=hd;i++) cur=cur->nxt;
        Node *nd=new Node(x);
        nd->nxt=cur; nd->prv=cur->prv;
        cur->prv->nxt=nd; cur->prv=nd;
    }

    void delVal(int x){
        if(!hd) return;
        Node *cur=hd;
        do{
            if(cur->val==x){
                if(cur==hd && cur==tl){ hd=tl=nullptr; delete cur; return; }
                if(cur==hd){ hd=hd->nxt; hd->prv=tl; tl->nxt=hd; delete cur; return; }
                if(cur==tl){ tl=tl->prv; tl->nxt=hd; hd->prv=tl; delete cur; return; }
                cur->prv->nxt=cur->nxt;
                cur->nxt->prv=cur->prv;
                delete cur; return;
            }
            cur=cur->nxt;
        }while(cur!=hd);
    }

    void printF(){
        if(!hd){ cout<<"Empty\n"; return; }
        Node *cur=hd;
        do{ cout<<cur->val<<" "; cur=cur->nxt; }while(cur!=hd);
        cout<<"\n";
    }

    void printB(){
        if(!tl){ cout<<"Empty\n"; return; }
        Node *cur=tl;
        do{ cout<<cur->val<<" "; cur=cur->prv; }while(cur!=tl);
        cout<<"\n";
    }
};

int main(){
    CDLL lst;
    lst.addEnd(5);
    lst.addEnd(10);
    lst.addEnd(15);
    lst.addBeg(1);
    lst.addPos(7,2);

    lst.printF();
    lst.printB();

    lst.delVal(10);
    lst.printF();
}
