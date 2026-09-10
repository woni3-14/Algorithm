#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int lcm(int a, int b) {
    return (a/gcd(a, b))*b ; // 좀 더 안전하게 나누기 먼저 (오버플로우)
}

int solution(int arr[], size_t arr_len) {
    int answer = 1;
    for(int i=0;i<arr_len;i++){
        answer=lcm(answer,arr[i]);
    }
    return answer;
}