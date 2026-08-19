#include <string>
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> solution(vector<string> name, vector<int> yearning, vector<vector<string>> photo) {
    vector<int> answer;
    for(int i=0;i<photo.size();i++){
        int sum=0;
        for(int j=0;j<photo[i].size();j++)
            for(int k=0;k<name.size();k++)
                if(name[k]==photo[i][j]) sum+=yearning[k];
        answer.push_back(sum);
    }
    return answer;
} // 바보같은 나의 삼중for문... 뭐가 됐든 N^3보단 낫겠지

vector<int> solution1(vector<string> name, vector<int> yearning, vector<vector<string>> photo) {
    vector<int> answer;
    unordered_map<string,int> yearningMap;
    for(int i=0;i<name.size();i++)
        yearningMap[name[i]] = yearning[i];

    for(auto poto : photo){
        int yearningPoint =0;
        for(auto person : poto){
            yearningPoint+=yearningMap[person];
        }
        answer.push_back(yearningPoint);
    }
    return answer;
} // O(N^2)

vector<int> solution2(vector<string> name, vector<int> yearning, vector<vector<string>> photo) {
    unordered_map<string, int> m;
    vector<int> answer;
    for(int i = 0; i < name.size(); i++) m[name[i]] = yearning[i];
    for(const auto& v : photo) {
        int p = 0;
        for(const auto& s : v) p += m[s];
        answer.push_back(p);
    }
    return answer;
} // 이게 제일 보기는 좋다. 근데 변수명은 위가 더 낫네.
// unordered map 꼭 기억해두기~~

// map: 정렬 필요, 범위 탐색 필요 || unordered map: 순서 상관없이 빠른 조회만 필요
// 연산 O(logN) || 평균 O(1), 최악 O(N)