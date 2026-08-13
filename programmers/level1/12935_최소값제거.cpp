#include <string>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> solution(vector<int> arr) {
    if(arr.size()==1){
        arr[0]=-1;
        return arr;
    }
    vector<int>::iterator min=arr.begin();
    vector<int>::iterator it=arr.begin()++;
    for(;it!=arr.end();it++)
        if(*min>*it) min=it;
    arr.erase(min);
    return arr;
} // 길고 못생긴 내 풀이

vector<int> solution1(vector<int> arr) {
    vector<int> answer = arr;

    int nMin = *min_element(arr.begin(), arr.end());
    int pos = find(answer.begin(), answer.end(), nMin) - answer.begin();
    answer.erase(answer.begin() + pos);

    return answer.empty() ? vector<int>(1, -1) : answer;
}

vector<int> solution2(vector<int> arr) {
    if (arr.size() == 1) {
        return { -1 };
    }
    arr.erase(std::min_element(arr.begin(), arr.end()));
    return arr;
}

vector<int> solution3(vector<int> arr){
    arr.erase(min_element(arr.begin(),arr.end()));
    return arr.empty()? vector<int>(1,-1):arr;
} // 위에 두 개 합친 거.