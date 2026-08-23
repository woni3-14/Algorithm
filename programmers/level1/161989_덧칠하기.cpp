#include <vector>
#include <unordered_map>
#include <iostream>
using namespace std;

int solution(int n, int m, vector<int> section) {
    int count = 0;
    unordered_map<int,bool> um;
    for(int v:section)
        um[v]=false;
    
    for(int s:section){
        if(um[s]==false) {
            count++;
            for(int i=s;i<s+m;i++)
                if(um.find(i)!=um.end()) um[i]=true;
        }
    }
    return count;
} // 뭔가 STL쓰는 거에 너무 집착한 느낌..ㅜㅠ

int solution1(int n, int m, vector<int> section) {
    int count=1;
    int pivot=section[0];
    for(const int& v: section){
        if(v<pivot+m) continue;
        pivot=v;
        count++;
    }
    return count;
} // pivot 기준값,축 정하기.. 아 이 사고방식 좀 익숙해 져야 하는데.
// pivot, two-pointer 이런 거 항상 놓치더라..