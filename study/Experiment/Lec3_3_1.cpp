#include <iostream>
#include <vector>
using namespace std;

void MakeHeap(vector<int> &list,int Root, int LastNode){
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
}

int main(){
    vector<int> A={4,1,3,2,16,9,10,14,8,7};
    MakeHeap(A,5,A.size());
    for(const int& v: A)
        cout<<v<<" ";
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}