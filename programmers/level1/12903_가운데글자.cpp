#include <string>
#include <iostream>
using namespace std;

string solution(string s) {
    int l=s.length();
    return l%2==0? string(1,s[l/2-1])+s[l/2] : string(1,s[l/2]);
}

string solution1(string s) {
    return s.length()&1 ? s.substr(s.length()*0.5,1) : s.substr(s.length()*0.5-1,2);
} // 비트 연산으로 짝/홀 구분 + substr
// 난 substr 쓸 생각 못 했네... 괜히 어렵게 생성자로 풀었군.