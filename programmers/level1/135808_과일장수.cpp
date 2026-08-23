#include <vector>
#include <algorithm>
#include <iostream>
#include <queue>
using namespace std;

int solution(int k, int m, vector<int> score) {
    int answer = 0;
    sort(score.rbegin(),score.rend());
    /*for(int i=0;i<score.size();i+=m-1)
        if(i!=0) answer+=score[i++]*m; */
    // 위에 꺼가 내 풀이인데, 가독성도 안 좋고 m==1일 때 무한루프인 문제가 있다..
    for(int i=m-1;i<score.size();i+=m)
        answer+=score[i]*m;
    // 이게 낫다.
    return answer;
} // sort 때문에 O(NlogN).

int solution1(int k, int m, vector<int> score) {
    int answer = 0;
    priority_queue<int> pq;

    for(int i=0; i<score.size(); i++)
        pq.push(score[i]);
    while(pq.size() >= m) {
        for(int i=0; i<m-1; i++) pq.pop();
        answer += pq.top() * m;
        pq.pop();
    }
    return answer;
} // 우선순위 큐 이용, O(NlogN)인데 힙 할당할 때 오버헤드 땜에 약간 느리다.

int solution2(int k, int m, vector<int> score) {
    int answer = 0;
    sort(score.begin(), score.end(), greater<>());
    for(int i = 1; i <= score.size()/m; i++){
        answer += score[m*i-1]*m;
    }
    return answer;
} // 내 꺼랑 똑같은 풀이인데, i++냐 i+=냐의 차이