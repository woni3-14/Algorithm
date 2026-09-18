#include <iostream>
#include <vector>
using namespace std;

void swap(int& a,int& b){
    int t=a;
    a=b; b=t;
}

void iterative_sort(vector<int> &list,int n){
    int i,j,MinIndex;
    for(i=0;i<n-1;i++){
        MinIndex=i;
        for(j=MinIndex+1;j<n;j++){
            if(list[MinIndex]>list[j]) MinIndex=j;
        }
        if(MinIndex!=i) swap(list[i],list[MinIndex]);
        for(const int& v: list){
            cout<<v<<" ";
        }
        cout<<endl;
    }
} // 비순환적 선택 정렬

int main(){
    vector<int> A={30,20,40,10,5,10,30,15};
    iterative_sort(A,A.size());
    cout<<"최종 결과: ";
    for(const int& v: A){
        cout<<v<<" ";
    }// 최종결과
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}