#include <iostream>
#include <vector>
using namespace std;

void Merge(vector<int> &list, int Left, int Mid, int Right);
void MergeSort(vector<int> &list, int Left, int Right){
    int Mid;
    if(Left<Right){
        Mid=(Left+Right)/2;
        MergeSort(list,Left,Mid);
        MergeSort(list,Mid+1,Right);
        Merge(list,Left,Mid,Right);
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
    MergeSort(list,0,list.size()-1);
    cout<<"최종 결과: ";
    for(const int &v: list){
        cout<<v<<" ";
    }
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}