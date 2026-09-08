#include <iostream>
using namespace std;

int solution(int n) {
    int answer = 0;
    for(int i=1;i<=n;i++){
        int sum=0;
        for(int j=i;sum<n;j++) sum+=j;
        if(sum==n) answer++;
    }
    return answer;
} // 이중for문이지만, 가독성은 나쁘지 않아.


/* 공통된 아이디어.

a>=1 일때 a+(a+1)+(a+2)+...+(a+k-1) 총 k개 더한 것이 n이 돼야 함.
n = k*a + (0+1+...+(k-1)) = k*a + k(k-1)/2
a = (n - k(k-1)/2) / k
즉, 항 개수 k를 1부터 늘려가면서, a가 1 이상의 정수가 되는지를 확인

상한: n = k*a + k(k-1)/2 에서 k(k-1)/2가 가장 크려면 a가 최소여야, a=1이 최소 => k(k-1)/2 < n을 무조건 만족해야.
이게 제일 타이트한 상한
*/

int solution1(int n) {
    int answer = 0;
    int digit = 0;

    for (int i = 0; i < n; i++) // 상한을 넉넉하게 잡은 거.
    {
        digit += i; // digit = 0+1+2+...+i = i(i+1)/2
        int share = n - digit; // n - i(i+1)/2
        int div = i + 1; // 항 개수 (i+1개)

        if (share >= div && share % div == 0) answer++;
    }
    return answer;
} 

int solution2(int n) {
    int answer = 0;
    for (int i = 1; i * (i - 1) / 2 < n; ++i) // 이게 
        if ((n - i * (i - 1) / 2) % i == 0)
            answer++;
    return answer;
} // solution1의 알고리즘을 정리 및 최적화한 것.

#include<cmath>
int expressions(int testCase)
{
    int answer=0;
    // k(k-1)/2 < n  →  k < (1+√(1+8n))/2
    int to=ceil((-1+sqrt(1+8*testCase))/2); // ceil은 소수점 첫째자리 올림. int 반환, 그래서 원래 식에 -1해주는 거임. 
    // +1/2에서 -1/2 => ceil로 엄격하게 맞춰준 거.

    // n = k*a + k(k-1)/2
    // k(k-1)/2 mod k를 k의 홀짝에 따라 미리 계산
    // k를 i로 둠.
    for(int i=1;i<=to;i++)
  {
    if(i%2==1&&testCase%i==0)
    {
      answer++; // k가 홀수면 n 자체가 k의 배수
    }
    else if(i%2==0&&(testCase%i)==(i/2))
    {
      answer++; // k가 짝수면 k(k-1)/2 = (k/2)*(k-1), 즉 k로 나눈 나머지가 k/2임.
    }
  }
    return answer;
} // 연산 자체는 가장 가벼움.
// 시간복잡도는 1,2,3 전부 O(sqrt(n)) 정도로 전부 동일.