#include <iostream>
#include <vector>
using namespace std;

/* 계수 정렬, 보통 O(n)
가정: 입력 키 값이 특정한 작은 정수 범위 내에서만 변화하는 경우 
분포기반(distribution-based) 정렬 */

// 키 값 범위 = [1,k]
void CountSort(vector<int> &A,vector<int> &B,int k){
    vector<int> N(k+1,0);
    int n=A.size();
    for(int i=1;i<=n;i++) N[A[i]]++; // 각 키의 개수
    for(int i=2;i<=k;i++) N[i]+=N[i-1]; // 키의 누적 합
    for(int i=n;i>=1;i--) {
        B[N[A[i]]]=A[i];
        N[A[i]]--;
    }
}

int main(){
    vector<int> A={0,5,3,4,1,5,4,1,4}; // keys in range [1,5]
    vector<int> rs(A.size(),0);
    CountSort(A,rs,5);
    for(const int& v: rs)
        cout<<v<<" ";
    cout<<endl;
}