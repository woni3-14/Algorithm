#include <iostream>
using namespace std;
// 이 문제가 피보나치라는 걸 어떻게 아냐
// 그냥 작은 거 부터 1,2,3,5,8.. 해봤으면 이거 피보나치네 할 문제긴 해.

long long factorial(long long n){
    if(n==0) return 1;
    return n*factorial(n-1);
} // 재귀적으로 구현하면 나머지 리턴이.. 

// 4P0, 3P1, 2P2; 3P0, 2P1; 
long long solution_f0(int n) { // 2 최소 ~ 최대 에 따른 각 케이스 수를 구하면 되나?
    long long answer = 0; // 2최소는 항상 0, 최대를 알아야 하네.
    int max=n/2;
    for(int i=0;i<=max;i++){ // 순열 nPi=n!/(n-i)! 아 순열이 아니라 조합이었음. 
        // (n-i)P(i)==(n-i)!/(n-2*i)==(n-i)*(n-i-1)...i의 개수만큼.
        // if(i>n-i/2) 
        // 이걸 구해야 함. 
        long long nume=1,deno=1;
        for(int j=0;j<i;j++) {
            nume*=(n-i-j); deno*=(i-j); // 여기서 무조건 오버플로우 발생...%연산을 중간에 끼워넣을 수 있어야 함.
        }
        if(deno==0){
            printf("error\n");
            break;
        }
        answer+=(nume/deno)%1234567; 
    }
    return answer;
} 
// 모듈러는 나눗셈에 적용 불가능..

long long solution_t(int n) { 
    long long answer = 0; 
    for(int i=0;i<=n/2;i++){ 
        int t=(i>(n-i)/2)? n-2*i : i;
        long long nume=1,deno=1;
        for(int j=0;j<t;j++) {
            nume*=(n-i-j); deno*=(t-j);
        }
        answer+=(nume/deno)%1234567;
    }
    return answer%1234567;
}

long long solution_f2(int n) {
    long long answer=0;
    for(int i=0;i<=n/2;i++){
        answer+=factorial(n-i)/(factorial(n-i)*factorial(i));
    }
    return answer;
} // 이게 더 안 좋은 풀이인 건 확실...

/* DP 사고방식
마지막 단계를 기준으로 나눠서 생각하기

도착지점 n 위치에 서서 "내가 바로 전 상태에서 어떻게 이 n 위치로 왔을까?"를 거꾸로 생각.
뛰는 방법은 오직 1칸 아니면 2칸뿐
[n-2 위치] ---- (2칸 뛰기) ----> [n 위치]
[n-1 위치] ---- (1칸 뛰기) ----> [n 위치]
두 사건은 동시에 일어날 수 없으므로, Total(n)=Total(n-1)+Total(n-2).
*/

/* 제한 사항과 모듈러 연산(% 1234567) 조건
- 문제에서 n이 최대 2,000으로 주어지고, "1234567로 나눈 나머지를 구하라"는 조건
- n=2000이면 조합 분자 곱셈에서 오버플로우가 무조건 발생하고 나눗셈 모듈러가 불가능
- 코테에서 "경우의 수를 구하라 + 모듈러(% M)를 취하라"는 문구가 나오면 
  => 90% 이상 "조합을 직접 계산하지 말고 덧셈 기반의 DP(피보나치)로 풀어라"
*/

/* 앞으로 비슷한 문제를 만났을 때 대처법
1. n = 1, 2, 3, 4 정도를 직접 손으로 그려본다.
2. "마지막 단계 직전의 상태"로 문제를 분할해 본다.
3. 모듈러 연산(% M)이 붙어있다면 나눗셈/조합 대신 DP(점화식 덧셈)를 떠올린다.
*/

#include <vector>
long long solution(int n) {
    vector<long long> f{1,2};
    for(int i=0;i<n-2;i++) f.push_back((f[i]+f[i+1])%1234567);
    return f[n-1];
} // 결국 피보나치..

#define MOD 1234567
void multiply(long long a[2][2], long long b[2][2]) {
    long long c[2][2] = {0};
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            for(int k = 0; k < 2; k++)
                c[i][j] += (a[i][k] * b[k][j]) % MOD;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            a[i][j] = c[i][j];
} // 2×2 행렬 곱, mod 연산 포함
void matrix(long long M[2][2], int n) {
    long long res[2][2] = {{1, 0}, {0, 1}};
    while (n) {
        if (n & 1) multiply(res, M);
        multiply(M, M);
        n >>= 1;
    }
    M[0][0] = res[0][0];
} // 정수 거듭제곱을 빠르게 구하는 "제곱하며 반씩 줄이기(binary exponentiation)"를 행렬에 그대로 적용
// 이진 거듭제곱으로 M^n을 O(log n)에 계산
long long fib(int n) {
    if (n == 1) return 1;
    long long M[2][2] = {{1, 1}, {1, 0}};
    matrix(M, n);
    return M[0][0];
} // M^n의 [0][0] 값을 피보나치 수로 해석
int solution1(int n) {
    return fib(n) % MOD;
}

int main(){
    cout<<solution(2000)<<endl;
}