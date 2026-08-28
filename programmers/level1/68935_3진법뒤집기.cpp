#include <vector>
#include <cmath>
using namespace std;

int solution(int n) {
    int answer = 0;
    vector<int> v;
    while(n){
        v.push_back(n%3);
        n/=3;
    }
    for(int i=v.size()-1;i>=0;i--)
        answer+=v[i]*pow(3,v.size()-i-1); // pow는 전통적인 의미의 시간복잡도로 못 나타낸다네. 어쨌든 상당히 무겁다고 함.
    // for (int i = 0; i < v.size(); ++i) answer = answer * 3 + a[i]; 이게 더 깔끔하네..
    // pop_back이랑 back 쓰는 방법도 있음. 근데 코드가 좀 더럽
    return answer;
}
