#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

string solution(string s) {
    vector<int> v;
    size_t start=0,find;
    while(start<s.size()){
        find=s.find(' ',start);
        if(find!=string::npos) {
            v.push_back(stoi(s.substr(start,find-start)));
            start=find+1;
        }
        else {
            v.push_back(stoi(s.substr(start)));
            break;
        }
    }
    string answer=to_string(*min_element(v.begin(),v.end()))+" "+to_string(*max_element(v.begin(),v.end()));
    return answer;
} // 맞기는 한데 t1이 algorithm 헤더도 안 써서 더 괜찮은 듯. 굳이 find를 쓸 이유도 없고. 

string solution_t(string s) {
    string min,max;
    int i=0;
    while(s[i]!=' '){
        min+=s[i]; max=s[i];
        i++;
    }
    string temp;
    while(i<s.size()){
        if(s[i]==' '){
            if(stoi(temp)<stoi(min)) min=temp;
            if(stoi(temp)>stoi(max)) max=temp;
            temp.clear();
        } // temp가 ""면 에러.
        else temp+=s[i];
        i++;
    } // 마지막 비교 없음. 
    return min+" "+max;
} // 이건 폐기!

string solution_t1(string s) {
    vector<int> v;
    string temp;
    for(const char& c: s){
        if(c==' '){
            v.push_back(stoi(temp));
            temp="";
        }
        else temp+=c;
    }
    v.push_back(stoi(temp));
    int min=v[0],max=v[0];
    for(const int& i: v){
        if(min>i) min=i;
        if(max<i) max=i;
    }
    return to_string(min)+" "+to_string(max);
} // 이걸로 제출

#include <sstream>
string solution1 (string s) {
    string answer = "";
    string token;
    istringstream iss(s);
    vector<int> num;

    while(getline(iss, token, ' '))
    {
          num.push_back(stoi(token));
    } // 개 깔끔하긴 하네.

    sort(num.begin(), num.end()); // sort 쓰면 시간복잡도가 커지니까 난 일부러 안 썼음. 

    answer = to_string(num.front()) + " " + to_string(num.back());

    return answer;
} // sstream은 처음이네. 이거 많이 쓰인다고 함, 공부해둬야 할 듯.

#include <limits.h>
string solution2(string s) {
    int min = INT_MAX;
    int max = INT_MIN;
    int currentNum = 0;
    bool isNegative = false;
    s.push_back(' ');
    for (const char& ch : s) {
        if (ch == '-') {
            isNegative = true;
            continue;
        }

        if (ch == ' ') {
            if (isNegative) currentNum = -currentNum;
            if (currentNum > max) max = currentNum;
            if (currentNum < min) min = currentNum;
            currentNum = 0;
            isNegative = false;
        }
        else currentNum = currentNum * 10 + (ch - '0'); // 정석적인 문자열 숫자 파싱
    }
    return to_string(min) + " " + to_string(max);
} 

int main(){
}