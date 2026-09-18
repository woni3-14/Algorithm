#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int change_coin(int M,vector<int> c,int d){
    int count=0;
    sort(c.rbegin(),c.rend());
    for(const int& v: c){
        while(M-v>=0){
            count++;
            M-=v;
        }
    }
    if(M==0) return count;
    else return 0;
} // 사실 greedy로 가면 최적해 보장하지 않는다.
// eg) 6, {1,3,4}면 최적해는 3+3, greedy는 4+1+1.

// recursive로 구현을 어케 하지.
// 겉의 for문 하나를 재귀로 대체하는 느낌인가?

int RecursiveChange(int M,vector<int> c,int d){
    if(M==0) return 0;
    int count=__INT_MAX__;
    for(const int& v: c){
        if(M-v>=0){
            int temp=1+RecursiveChange(M-v,c,d);
            count=min(count,temp);
        }
    }
    return count;
}
// memo[M]을 두면, top-down DP+memoization => O(Md)로 줄일 수 있다.
// 그냥 재귀는 지수승꼴.

/*
Greedy
-> 빠르지만 항상 최적 보장X.
순수 Recursive
-> 최적 보장 가능.
-> 중복 계산 많음.
Recursive+Memoization
-> 최적 보장
-> 중복 계산 제거
*/

int main(){
    cout<<"1) "<<RecursiveChange(11,vector<int>{1,3,5},3)<<"개"<<endl;
    cout<<"2) "<<RecursiveChange(40,vector<int>{25,20,15,10,5,1},6)<<"개"<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}