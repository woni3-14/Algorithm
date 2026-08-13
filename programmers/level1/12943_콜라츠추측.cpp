#include <iostream>
using namespace std;

int solution(int num) {
    int count=0;
    long long n=num;
    while(n!=1){
        n=(n%2==0)? n/2:n*3+1;
        if((count++)==500) return -1;
    }
    return count;
} // long long으로 안 쓰면, int overflow..

int collatz(int num)
{
    int answer = 0;
    while(answer++ <= 500){
        num = num%2 ==0 ? num/2 : num*3+1;
        if(num == 1) break;
    }
    return answer > 500 ? -1 : answer;
}
// 조건문에 ++ 넣으면 코드를 더 간결하게 만들 수 있구나
// 삼항연산자도 마찬가지

int main(){
    cout<<solution(6)<<endl;
    cout<<solution(16)<<endl;
    cout<< solution(626331)<<endl;
}