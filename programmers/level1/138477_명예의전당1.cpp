#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>
#include <set>
using namespace std;

vector<int> solution(int k, vector<int> score) {
    vector<int> answer,temp;
    for(int i=0;i<score.size();i++){
        temp.push_back(score[i]);
        sort(temp.rbegin(),temp.rend());
        answer.push_back(i<k ? temp[temp.size()-1] : temp[k-1]);
    }
    return answer;
} // O(n^2logn)

vector<int> solution1(int k, vector<int> score) {
    vector<int> answer;
    priority_queue<int, vector<int>, greater<int>> rank;
    for(int i = 0; i < score.size(); i++){
        if(i < k) rank.push(score[i]);
        else{
            if(rank.top() <= score[i]){
                rank.pop();
                rank.push(score[i]);
            }
        }
        answer.push_back(rank.top());
    }
    return answer;
} // 우선순위 큐 활용, stl 우선순위큐는 heap구조 O(nlogn) 

std::vector<int> solution2(int k, std::vector<int> score) {
    std::vector<int> answer(score.size(), 0);
    std::multiset<int> s;
    for(int i = 0; i < score.size(); i++) {
        if(i < k) s.insert(score[i]);
        else if(score[i] > *s.begin()) {
            s.erase(s.begin()); // 이거 iterator로 안 주면(*s.begin()으로 주면), 해당 모든 값 삭제.
            s.insert(score[i]);
        }
        answer[i] = *s.begin();
    }
    return answer;
} // multset 활용, O(nlogn) 근데 set은 삽입,삭제 시 동적할당 때문에 약간의 오버헤드
