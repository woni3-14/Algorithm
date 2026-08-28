#include <string>
#include <vector>
#include <iostream>
using namespace std;

int solution(vector<string> babbling) {
    int answer = 0;
    vector<string> B={"aya","ye","woo","ma"};
    for(string s: babbling){
        string tmp=s;
        while(1){
            size_t i;
            bool p=true,f=false;
            for(const string& b : B){
                i=s.find(b);
                if(i!=string::npos) { // s.find(b,i+b.size())==i+b.size() 이러면 시간복잡도가 개에바긴 한 듯 ㅋㅋ
                    f=true;
                    if(i+b.size()>s.size()-1){
                        s.erase(i,b.size());
                        if(s=="") cout<< "공백"<<endl;
                        break;
                    }
                    if(b==s.substr(i+b.size(),b.size())){ // out_of_range 예외 처리 필요
                        p=false;
                        break;
                    }
                    s.erase(i,b.size());
                    cout<<s<<endl;
                }
            } // for문 안에서 걸린게 있어도 뒤에 npos로 초기화되네..이거 수정해야.
            if(!f || !p) break;
        }
        if(s=="") {
            answer++;
            cout<<tmp<<": "<< answer << endl; 
        }
    }
    return answer;
}

int solution_t1(vector<string> babbling) {
    int answer = 0;
    vector<string> B={"aya","ye","woo","ma"};
    for(string s: babbling){
        string tmp=s;
        while(1){
            size_t i;
            bool p=true;
            for(const string& b : B){
                i=s.find(b);
                if(i!=string::npos) {
                    try {
                        if(b==s.substr(i+b.size(),b.size())){ // out_of_range 예외 처리 필요
                            p=false;
                            break;
                        }
                    }
                    catch(const out_of_range& e){}
                    s.erase(i,b.size());
                }
            }
            if(i==string::npos || !p) break;
        }
        if(s=="") {
            answer++;
            cout<<tmp<<": "<< answer << endl; 
        }
    }
    return answer;
}

int solution_t2(vector<string> babbling) {
    int answer = 0;
    for(string b: babbling){
        bool p=true;
        for(int i=0;i<b.size();){
            switch(b[i]){
                case 'a':
                    if(b.substr(i,3)=="aya" && i+3>=b.size()) {
                        i+=3;
                        break;
                    }
                    if(b.substr(i,3)=="aya" && b.substr(i+3,3)!="aya"){
                        i+=3;
                        continue;
                    }
                    p=false;
                    break;
                case 'y':
                    if(b.substr(i,2)=="ye" && i+2>=b.size()) {
                        i+=2;
                        break;
                    }
                    if(b.substr(i,2)=="ye" && b.substr(i+2,2)!="ye"){
                        i+=2;
                        continue;
                    }
                    p=false;
                    break;
                case 'w':
                    if(b.substr(i,3)=="woo" && i+3>=b.size()) {
                        i+=3;
                        break;
                    }
                    if(b.substr(i,3)=="woo" && b.substr(i+3,3)!="woo"){
                        i+=3;
                        continue;
                    }
                    p=false;
                    break;
                case 'm':
                    if(b.substr(i,2)=="ma" && i+2>=b.size()) {
                        i+=2;
                        break;
                    }
                    if(b.substr(i,2)=="ma" && b.substr(i+2,2)!="ma"){
                        i+=2;
                        continue;
                    }
                    p=false;
                    break;
                default: p=false;
            }
            if(!p) break;
        }
        if(p) answer++;
    }
    return answer;
} // 와 진짜 이게 뭔 개고생이냐.

int solution1(vector<string> babbling) {
    int answer = 0;

    for(int i;i<babbling.size();i++)
    {
        string temp1="";
        string temp2="";
        for(char c:babbling[i])
        {
            temp1+=c;
            if(temp1 == "aya"||temp1 == "ye"||temp1 == "woo"||temp1 == "ma")
            {
                if(temp2 == temp1) break;
                temp2=temp1;
                temp1="";
            }
        }
        if(temp1.size()==0) answer++;
    }
    return answer;
} // 와 이거 깔끔하고 좋다. 애초에 내가 방향을 잘못 잡았던 듯.

int solution2(vector<string> babbling)
{
    int answer=0;

    for(string s : babbling)
    {
        int flag=0; bool j=true;
        for(int i=0; i<s.length(); i++)
        {
            if(s.substr(i,3)=="aya" && flag!=1) { flag=1; i+=2; } 
            else if(s.substr(i,2)=="ma" && flag!=2) { flag=2; i+=1; }
            else if(s.substr(i,3)=="woo" & flag!=3) { flag=3; i+=2; }
            else if(s.substr(i,2)=="ye" && flag!=4) { flag=4; i+=1; }
            else { j=false; break; }
        }
        if(j==true) answer++;
    }

    return answer;
} // substr을 앞==뒤에 다 쓰면 out_of_range인데 앞에 꺼는 flag에 저장해두고 비교하면 해결되네. 
// 이게 내 풀이랑 발상은 똑같은데 훨씬 깔끔하다.

int main(){
    vector<string> babbling={"aye", "yeyema", "yayae", "maya", "mayaa", "wayaoo", "yayae", "woayao"}; //0
    vector<string> babbling1={"yeayaye", "wooaya", "ayayemaaya", "wooyewoo", "ayayeayayeaya", "wooyemawooye", "yemayemayema"};//7
    cout<< solution_t2(babbling)<< endl;
}

/*
sudo code
 1. 일단 babbling 벡터에서 값s을 가져옴.
 2. 가져온 s가 가능/불가능 판단.
  - 발음 가능 문자열이 존재
  -> 바로 다음 문자열이랑 같지 않으면 삭제하고 다음
  -> 같으면 불가능.
  - 존재하지 않음.
  -> s가 ""이면 가능
  -> s가 ""이 아니면 불가능.

*/