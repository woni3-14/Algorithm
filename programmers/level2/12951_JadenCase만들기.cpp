#include <string>
#include <vector>
#include <sstream>
using namespace std;

string solution(string s) {
    string answer = "";
    string temp;
    for(char c: s){
        if(c==' ') {
            answer+=temp+" "; temp.clear();
            continue;
        }
        if(temp.empty() && islower(c)) c=toupper(c);
        if(!temp.empty() && isupper(c)) c=tolower(c);
        temp+=c;
    }
    return answer+temp;
} // 이걸로 제출. 
// toupper,tolower은 char가 알파벳이 아니면 아무일도 안 일어난다고 함. 굳이 islower,isupper로 검사할 필요X.

string solution_t(string s) {
    string answer = "";
    vector<string> word;
    stringstream ss(s);
    string temp;
    
    while(ss>>temp){
        word.push_back(temp);
    }
    for(string& v: word){
        if(islower(v[0])) v[0]=toupper(v[0]);
        for(int i=1;i<v.size();i++){
            if(isupper(v[i])) v[i]=tolower(v[i]);
        }
        answer+=v+" ";
    }
    return answer.substr(0,answer.size()-1);
} // 이거 못 쓰겠다. 공백 몇 개 인지도 세야함. sstream이 간단하기는 한데, 이런 건 안되네.

string solution1(string s) {
    string answer = "";

    answer += toupper(s[0]);
    for (int i = 1; i < s.size(); i++)
        s[i - 1] == ' ' ? answer += toupper(s[i]) : answer += tolower(s[i]);

    return answer;
} // 레전드 깔끔함.