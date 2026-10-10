#include <iostream>
using namespace std;

struct node{
    node *l;
    int key;
    node *r;
};

node* TreeInit(){
    node *head;
    head=new node();
    head->l=NULL;
    head->r=NULL;
    head->key=0;
    return head;
}

void TreeInsert(node *head,int xkey){
    node *p, *t;
    p=head; t=p->r; 
    while(t!=NULL){ 
        p=t;
        if(xkey==t->key) return; 
        else if(xkey<t->key) t=t->l;
        else t=t->r;
    }
    t=new node(); 
    t->key=xkey; t->l=NULL; t->r=NULL; 
    if (p==head || xkey>p->key) p->r = t; // p가 head일 때 예외 처리 추가, 참고로 처음 넣는 키라 이건 p->right로 확인X
    else p->l = t;
}

node* TreeSearch(node* head, int xkey){
    node *t=head->r;
    while(t!=NULL){
        if(xkey==t->key) return t; 
        if(xkey<t->key) t=t->l; 
        else t=t->r; 
    }
    return NULL;
}

void TreeDel(node *head, int xkey){
    struct node *p, *c, *t, *x;
    p=head; x=head->r;
    while(x!=NULL){
        if(xkey==x->key) break; 
        p=x;
        if(xkey<x->key) x=x->l;
        else x=x->r; 
    } // 삭제할 키 탐색
    if(x==NULL) return;
    else t=x;
    
    if(t->r==NULL) x=t->l;
    else if(t->r->l==NULL){ 
        x=t->r; x->l=t->l;
    }
    else{ 
        c=x->r;
        while(c->l->l!=NULL) c= c->l; 
        x=c->l; c->l = x->r;
        x->l=t->l; x->r=t->r;
    }
    // 부모의 링크 확인해서 링크 연결
    if (p==head || p->r==t) p->r=x;
    else p->l=x;
    delete t;
}