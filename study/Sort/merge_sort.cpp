#include <iostream>
#include <vector>
using namespace std;

/* 
분할 정복 방식의 알고리즘.
퀵 정렬-분할되는 두 부분 배열의 크기가 다를 수 있음 -> 최악의 경우 O(n^2)
합병 정렬-분할되는 두 부분 배열의 크기가 항상 같음.

Left-정렬할 부분의 최소 인덱스
Right-정렬할 부분의 최대 인덱스
Mid-(Left+Right)/2

배열의 크기가 둘 이상이면 그 배열의 중간위치를 구하여 배열을 둘로 나눈 후,
각각의 부분 배열을 MergeSort를 순환 호출하여 정렬 -> 두 배열을 Merge
*/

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
    } // 비교 후 작은 값을 버퍼에 저장
    if(LeftPtr>Mid) //오른쪽 남은 원소 버퍼에 복사
        for(int i=RightPtr;i<=Right;i++) Buffer[BufPtr++]=list[i];
    else // 왼쪽 남은 원소 버퍼에 복사
        for(int i=LeftPtr;i<=Mid;i++) Buffer[BufPtr++]=list[i];
    for(int i=Left;i<=Right;i++)
        list[i]=Buffer[i]; // 버퍼의 원소들 list에 복사
}

/*
최악의 경우: O(nlogn)
제자리성: X. 입력크기에 비례하는 Buffer 행렬 필요
안정성: O.
*/

int main(){
    vector<int> list={30,20,40,35,5,50,45,10,25,15};
    MergeSort(list,0,list.size()-1);
    for(const int &v: list){
        cout<<v<<" ";
    }
    cout<<endl;
}