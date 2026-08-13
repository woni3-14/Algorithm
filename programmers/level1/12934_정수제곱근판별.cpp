#include <iostream>
#include <cmath>

long long solution(long long n){
    double t=sqrt(n);
    int is=t;
    if(t==is) return pow(is+1,2);
    else return -1;
}

long long solution1(long long n) {
    long long answer = sqrt(n);

    return powl(answer, 2) == n ? powl(answer + 1, 2) : -1;
} // 좀 더 간단한 풀이. 근데 내 풀이가 좀 더 직관적인 듯?