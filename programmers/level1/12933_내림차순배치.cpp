#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// 정수를 내림차순으로 배치

long long solution(long long n) {
    long long answer = 0;
    vector<int> v;
    vector<int>::iterator it;
    while(n){
        v.push_back(n%10);
        n/=10;
    }
    sort(v.begin(),v.end());
    int i=1;
    for(it=v.begin();it!=v.end();it++,i*=10)
        answer+=(*it)*i;
    return answer;
} // 바보같은 내 처음 코드... ㅠㅜ

long long solution1(long long n) {
    long long answer = 0;
    vector<int> v;
    while(n){
        v.push_back(n%10);
        n/=10;
    }
    sort(v.rbegin(),v.rend());
    for(int i=0;i<v.size();i++){
        answer=answer*10+v[i];
    }
    return answer;
} //벡터 컨테이너 이용

long long solution2(long long n){
    string s=to_string(n);
    sort(s.rbegin(),s.rend());
    return stoll(s);
} // 문자열 이용

int main(){
    long long t=118372;
    cout<<solution(t)<<endl;
    cout<<solution1(t)<<endl;
    cout<<solution2(t)<<endl;
}