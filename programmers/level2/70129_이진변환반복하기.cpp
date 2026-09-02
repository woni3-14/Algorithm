#include <string>
#include <vector>
#include <iostream>
using namespace std;

vector<int> solution(string s) {
    vector<int> answer(2,0);
    while(s!="1"){
        int length=0;
        for(const char& c: s) if(c=='1') length++;
        answer[1]+=s.size()-length;
        s.clear();
        while(length!=0){
            s=to_string(length%2)+s;
            length/=2;
        }
        answer[0]++;
    }
    return answer;
}

int main(){
    string s="110010101001";
    vector<int> t=solution(s);
    cout<<t[0]<<' '<<t[1]<<endl;
}