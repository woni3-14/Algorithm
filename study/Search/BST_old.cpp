#include <iostream>
using namespace std;

struct node{
    struct node *l;
    int key;
    struct node *r;
};

struct node* TreeInit(){
    struct node *head;
    head=new node();
    head->l=NULL;
    head->r=NULL;
    head->key=0;
    return head;
}

/* 
입력: 
    head - 이진 탐색 트리 헤드 포인터
    xkey - 탐색 키
출력: 
    노드 포인터
*/
struct node* TreeSearch(struct node* head, int xkey){
    struct node *t;
    t=head->r;
    while(t!=NULL){
        if(xkey==t->key) return t; // 키 발견
        if(xkey<t->key) t=t->l; // 더 작으면 왼쪽으로
        if(xkey>t->key) t=t->r; // 더 크면 오른쪽으로
    }
    return NULL;
}

void TreeInsert(struct node *head,int xkey){
    struct node *p, *t;
    p=head; t=p->r; // head 오른쪽부터 찾음
    while(t!=NULL){ // 삽입할 위치(부모 노드 p) 찾기
        p=t;
        if(xkey==t->key) return; // 동일한 키 값 존재 시, 삽입X 그냥 복귀
        else if(xkey<t->key) t=t->l;
        else t=t->r;
    }
    t=new node(); // 삽입할 노드 생성.
    t->key=xkey; t->l=NULL; t->r=NULL; // 키 값과 링크 지정
    if(xkey<p->key) p->l=t; // 부모 노드 키값과 비교 후 왼쪽 또는 오른쪽에 삽입
    else p->r=t;
}

void TreeDel(struct node *head, int xkey){
    struct node *p, *c, *t, *x;
    p=head; x=head->r;
    x=TreeSearch(x,xkey); // 삭제할 키 탐색
    if(x==NULL) return;
    else t=x;
    
    if(t->r==NULL) x=t->l; // 1) 오른쪽 자식이 없는 경우
    else if(t->r->l==NULL){ // 2) 오른쪽 자식의 왼쪽 자식이 없는 경우
        x=t->r; x->l=t->l;
    }
    else{ // 3) 나머지 경우
        c=x->r;
        while(c->l->l!=NULL) c= c->l; // 오른쪽 부분Tree에서 가장 작은 키 찾기
        x=c->l; x->l=x->r;
        x->l=t->l; x->r=t->r;
    }
    delete t;

    if(xkey<p->key) p->l=x;
    else p->r=x;
} // 강의자료 그대로 적은 건데, 이거 완전 논리적 결함, 오류 투성이임.
// 이거 토대로 공부하지 말 것.