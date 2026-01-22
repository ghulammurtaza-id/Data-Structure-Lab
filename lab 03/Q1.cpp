#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node* nxt;
    Node(int v){ val=v; nxt=nullptr; }
};

struct LinkedList{
    Node *hd,*tl;
    LinkedList(){ hd=tl=nullptr; }

    void pushFront(int v){
        Node* x=new Node(v);
        x->nxt=hd;
        hd=x;
        if(!tl) tl=hd;
    }

    void pushBack(int v){
        Node* x=new Node(v);
        if(!hd){ hd=tl=x; return; }
        tl->nxt=x;
        tl=x;
    }

    void insertAt(int v,int pos){
        Node* x=new Node(v);
        if(pos<=0 || !hd){ x->nxt=hd; hd=x; if(!tl) tl=hd; return; }
        Node* cur=hd;
        for(int i=0;i<pos-1 && cur->nxt;i++) cur=cur->nxt;
        x->nxt=cur->nxt;
        cur->nxt=x;
        if(!x->nxt) tl=x;
    }

    void removeFront(){
        if(!hd) return;
        Node* t=hd;
        hd=hd->nxt;
        if(!hd) tl=nullptr;
        delete t;
    }

    void removeBack(){
        if(!hd) return;
        if(hd==tl){ delete hd; hd=tl=nullptr; return; }
        Node* cur=hd;
        while(cur->nxt!=tl) cur=cur->nxt;
        delete tl;
        cur->nxt=nullptr;
        tl=cur;
    }

    void printList(){
        for(Node* cur=hd;cur;cur=cur->nxt) cout<<cur->val<<" ";
        cout<<endl;
    }

    int size(){
        int cnt=0;
        for(Node* cur=hd;cur;cur=cur->nxt) cnt++;
        return cnt;
    }

    int find(int v){
        Node* cur=hd;
        int idx=0;
        while(cur){
            if(cur->val==v) return idx;
            cur=cur->nxt;
            idx++;
        }
        return -1;
    }
};

int main(){
    LinkedList l;
    int n,m,x,p;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        l.pushBack(x);
    }
    l.printList();
    cin>>m;
    for(int i=0;i<m;i++){
        cin>>x>>p;
        l.insertAt(x,p);
    }
    l.printList();
    cin>>x;
    if(l.find(x)!=-1) cout<<"Found at "<<l.find(x)<<endl;
    else cout<<"Not found"<<endl;
    l.removeFront();
    l.removeBack();
    l.printList();
}
