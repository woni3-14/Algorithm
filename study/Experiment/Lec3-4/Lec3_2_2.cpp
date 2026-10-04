#include <iostream>
#include <vector>
using namespace std;

void Merge(vector<int> &list, int Left, int Mid, int Right);
void merge_interative(vector<int> &list){
    int left,right,mid;
    int n=list.size();
    for(int i=1;i<n;i*=2){ 
        left=0;
        while(left<n){
            right=left+2*i-1;
            if(right>=n) right=n-1;
            mid=left+i-1;
            if(mid<n) Merge(list,left,mid,right);
            left=right+1;
        } // 과제의 1-based 인덱스를 vector의 0-based 인덱스로 변경
    }
}

void Merge(vector<int> &list, int Left, int Mid, int Right){
    vector<int> Buffer(list.size(),0);
    int LeftPtr,RightPtr,BufPtr;
    LeftPtr=Left;
    RightPtr=Mid+1;
    BufPtr=Left;
    while(LeftPtr<=Mid && RightPtr<=Right){
        if(list[LeftPtr]<list[RightPtr]) Buffer[BufPtr++]=list[LeftPtr++];
        else Buffer[BufPtr++]=list[RightPtr++];
    } 
    if(LeftPtr>Mid) 
        for(int i=RightPtr;i<=Right;i++) Buffer[BufPtr++]=list[i];
    else 
        for(int i=LeftPtr;i<=Mid;i++) Buffer[BufPtr++]=list[i];
    for(int i=Left;i<=Right;i++)
        list[i]=Buffer[i];
    for(const int& v: list)
        cout<<v<<" ";
    cout<<endl;
}

int main(){
    vector<int> list={30,20,40,35,5,50,45,10,25,15};
    merge_interative(list);
    cout<<"최종 결과: ";
    for(const int &v: list){
        cout<<v<<" ";
    }
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}