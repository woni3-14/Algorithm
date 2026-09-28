#include <iostream>
#include <vector>
using namespace std;

void Heapify(vector<int> &list, int Root, int LastNode);

void Swap(int &a,int &b){
    int tmp=a;
    a=b;
    b=tmp;
}

void HeapSort(vector<int> &list,int n){
    for(int i=n/2;i>=0;i--)
        Heapify(list,i,n-1);
    for(int i=n-1;i>0;i--){
        Swap(list[0],list[i]);
        Heapify(list,0,i-1);
    }
}

void Heapify(vector<int> &list,int Root, int LastNode){
    int Parent, LeftSon, RightSon, Son, RootValue;
    Parent=Root;
    RootValue=list[Root];
    LeftSon=2*Parent+1;
    RightSon=LeftSon+1;
    while(LeftSon<=LastNode){
        if(RightSon<=LastNode && list[LeftSon]<list[RightSon])
            Son=RightSon; //child 중 큰 것을 골라 son에 넣음
        else Son=LeftSon;
        if(RootValue<list[Son]){ // root값보다 son이 크면
            list[Parent]=list[Son]; // son을 위로 올림
            Parent=Son; //son이 parent가 됨.
            LeftSon=Parent*2+1;
            RightSon=LeftSon+1;
        }
        else break;
    }
    list[Parent]=RootValue;
    for(const int& v: list)
        cout<<v<<" ";
    cout<<endl;
}

int main(){
    vector<int> A={4,1,3,2,16,9,10,14,8,7};
    HeapSort(A,A.size());
    cout<<"최종 결과: ";
    for(const int& v: A)
        cout<<v<<" ";
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}