#include <iostream>
#include <vector>
using namespace std;

void swap(int& a,int& b){
    int t=a;
    a=b; b=t;
}

void recursive_sort(vector<int> &list,int start,int n){
    if(start==n-1) return;
    int MinIndex=start;
    for(int j=start+1;j<n;j++){
        if(list[j]<list[MinIndex]) MinIndex=j;
    }
    if(MinIndex!=start) swap(list[start],list[MinIndex]);
    for(const int& v: list){
        cout<<v<<" ";
    }
    cout<<endl;
    recursive_sort(list,start+1,n);
} // 순환적 선택 정렬

int main(){
    vector<int> A={30,20,40,10,5,10,30,15};
    recursive_sort(A,0,A.size());
    cout<<"최종 결과: ";
    for(const int& v: A){
        cout<<v<<" ";
    }// 최종결과
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}