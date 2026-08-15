#include <string>
#include <vector>
#include <algorithm>
using namespace std;

vector<string> solution(vector<string> strings, int n) {
    sort(strings.begin(),strings.end(),[n](string a, string b){
        if(a[n]==b[n]) return a<b;
        return a[n]<b[n];
    });
    return strings;
} // 람다식 활용하기 

bool compare(string a, string b){
    int n=0;
    return a[n]==b[n]? a<b : a[n]<b[n];
} // 사실 삼항연산자 쓰는 게 더 깔끔