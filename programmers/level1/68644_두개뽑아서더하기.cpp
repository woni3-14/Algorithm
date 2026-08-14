#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

vector<int> solution(vector<int> numbers) {
    vector<int> v;
    for(int i=0;i<numbers.size();i++)
        for(int j=i+1;j<numbers.size();j++)
            v.push_back(numbers[i]+numbers[j]);
    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()),v.end());
    return v;
} // 내 정석 풀이 O(N^2logN) 범용적, set에 비해 빠름

vector<int> solution1(vector<int> numbers) {
    vector<int> answer;
    set<int> st;
    for(int i = 0;i<numbers.size();++i){
        for(int j = i+1 ; j< numbers.size();++j){
            st.insert(numbers[i] + numbers[j]);
        }
    }
    answer.assign(st.begin(), st.end());
    return answer;
} // set(자동 정렬&중복 제거) 풀이 O(N^2logN) 코드가 간결하고 의도가 명확, 힙 할당 땜에 좀 느림

vector<int> solution(vector<int> numbers) {
    vector<int> answer;
    vector<bool> visited(201,false);
    for(int i=0;i<numbers.size();i++) {
        for(int j=i+1;j<numbers.size();j++)
            if(visited[numbers[i]+numbers[j]] == false) {
                answer.push_back(numbers[i]+numbers[j]);
                visited[numbers[i]+numbers[j]] = true;
            }
    }

    sort(answer.begin(),answer.end());
    return answer;
} // 이거 완전 C에서 탐색할 때 쓰던 방법이네. O(N^2) 대신 범위 알아야 함+제한 사항 많음.
// 이런 걸 계수정렬이라고 하나 봄.