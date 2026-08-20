#include <vector>
#include <algorithm>
#include <iostream>
#include <bits/stdc++.h> // 알고리즘 문제 풀이용 비표준 헤더. 웬만한 건 다 있음. gcc 컴파일러만 사용 가능.
using namespace std;

int solution(vector<int> nums)
{
    vector<int> k(1,nums[0]);
    for(int i=1;i<nums.size();i++){
        if(find(k.begin(),k.end(),nums[i])==k.end()) k.push_back(nums[i]);
    }
    return min(k.size(),nums.size()/2);
}

int solution1(vector<int> nums) {
    unordered_set<int> s(nums.begin(), nums.end());
    return min(nums.size() / 2, s.size());
} // set이 최적 풀이인 듯, 종류 세기니까.

/*
unordered set: 중복 허용X, 순서X
주요 용도-중복 제거, 특정 값의 존재 여부 확인
map과 마찬가지로 해시테이블 이용하므로, 연산의 시간복잡도는 평균 O(1), 최악 O(N)
*/

int solution2(vector<int> nums)
{
    unordered_map<int, int> hash;
    for (auto num: nums)
        hash[num] += 1;
    return min(hash.size(), nums.size() / 2);
} // 이건 좀 이상하네. 확실히 set에 비해 의도가 잘 안 보이는 듯.

// map과 set의 주요 차이: map은 키-값 쌍, set은 키만