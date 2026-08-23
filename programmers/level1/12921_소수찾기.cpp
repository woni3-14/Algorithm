#include <vector>
using namespace std;

int solution(int n) {    
    int answer=0;
    if (n < 2) return answer; // 예외 처리 추가
    vector<bool> p(n+1,true);
    p[0]=false; p[1]=false; // n==0일 때 존재하지 않는 인덱스에 접근 가능, 물론 이 문제는 n>=2라서 괜찮긴 함.
    
    for(int i=2;i*i<=n;i++)
        if(p[i]) for(int j=i*i;j<=n;j+=i) p[j]=false;
    for(const auto& v: p)
        if(v) answer++;
    return answer;
} 

int solution1(int n) {
    int answer = 0;
    vector<bool> tmp(n+1, true);

    for (int i=2; i<n+1; i++) {
        if (tmp[i] == true) {
            for (int j=2; i*j<n+1; j++) tmp[i*j] = false;
            answer++;
        }
    }
    return answer;
} // 이 문제에 딱 맞춰서 보면 깔끔하긴 한 듯. 약간 더 느리지만

/*
둘 다 에라토스테네스의 체 이용
solution이 제일 최적화된 형태-i의 배수들을 false로, i*i 미만의 배수는 이미 이전 연산에서 처리.
*/