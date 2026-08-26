#include <iostream>
#include <string>
using namespace std;

string solution(string s, string skip, int index) {
    string answer = "";
    for(const char& c: s){
        int i=index,k=0;
        while(i>0){
            bool p=false;
            k++;
            for(const char& sk: skip)
                if(sk=='a'+(c-'a'+k)%26) p=true;
            if(!p) i--;
        }
        answer+='a'+(c-'a'+k)%26;
    }
    return answer;
}

string solution1(string s, string skip, int index) {
    string answer = "";

    for(auto v : s) {
        int t = 0;
        int c = v - 'a';
        while(t < index) { 
            c++;
            v = (c % 26) + 'a';
            if(skip.find(v) == string::npos) t++;
        }
        answer += v;
    }
    return answer;
} // 훨씬 가독성 좋고 깔끔하다.. 시간복잡도는 find 때문에 삼중for문으로 똑같음.

bool isSkip[26];
string solution2(string s, string skip, int index) {
    string answer = "";
    for(auto &c : skip) isSkip[c - 'a'] = true;
    for(auto &c : s){
        int tmp = 0;
        while(tmp != index){
            if(c == 'z') c = 'a'; // 난 당연히 %26 쓸 생각만 했는데, 그냥 'a'로 초기화 시키는 방법도 있네.
            else c++;
            if(!isSkip[c - 'a']) tmp++;
        }
    }
    return s;
} // bool 배열을 이용하면 이중for문으로 해결 가능하네. 이 생각 하기는 했는데.