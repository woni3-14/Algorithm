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
    if (p==head || xkey>p->key) p->r = t;
    else p->l = t;
}

node* TreeSearch(node* head, int xkey,node** p){ // 삭제 함수에서 parent 포인터 갱신을 위해 인자 추가
    *p=head; 
    node *t=head->r;
    while(t!=NULL){
        if(xkey==t->key) return t; 
        *p=t;
        if(xkey<t->key) t=t->l; 
        else t=t->r; 
    }
    return NULL;
}

void TreeDel(node *head, int xkey){
    struct node *p, *c, *t, *x;
    p=head;
    x=TreeSearch(head,xkey,&p); // 삭제할 키 탐색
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

int main(){
    node* head=TreeInit(),*p;
    int list[]={20,6,2,4,16,10,8,12,14,9};
    for(int i=0;i<sizeof(list)/sizeof(int);i++){
        TreeInsert(head,list[i]);
    }

    node* s=TreeSearch(head,10,&p);
    cout<<"(1) 6 삭제 전"<<endl;
    cout<<"왼쪽 노드 key: "<<s->l->key<<", 오른쪽 노드 key: "<<s->r->key<<endl;

    TreeDel(head,6);
    s=TreeSearch(head,10,&p);
    cout<<"(2) 6 삭제 후"<<endl;
    cout<<"왼쪽 노드 key: "<<s->l->key<<", 오른쪽 노드 key: "<<s->r->key<<endl;

    cout<<"04분반 2025112441 이예원"<<endl;
}