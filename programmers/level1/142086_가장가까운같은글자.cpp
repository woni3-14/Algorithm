#include <string>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

vector<int> solution(string s) {
    vector<int> answer;
    answer.push_back(-1);
    for(int i=1;i<s.length();i++){
        for(int j=i-1;j>=0;j--){
            if(s[i]==s[j]) {
                answer.push_back(i-j);
                break;
            }
            if(j==0) answer.push_back(-1);
        }
    }
    return answer;
} // O(N^2)

vector<int> solution1(string s)
{
    map<char, int> mp;
    vector<int> answer;
    for (int i = 0; i < s.size(); ++i)
    {
        if (mp.find(s[i]) != mp.end()) answer.push_back(i - mp[s[i]]);
        else answer.push_back(-1);
        mp[s[i]] = i;
    }
    return answer;
} // O(NlogN)

// map의 find 함수 O(logN), 삽입 O(logN) 따라서, N*2logN -> O(NlogN)