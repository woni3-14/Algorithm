#include <string>
#include <vector>
#include <iostream>
using namespace std;

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    string answer = "Yes";
    for(int i=0;i<goal.size();i++){
        if(goal[i]!=cards1[0] && goal[i]!=cards2[0]){
            answer="No";
            break;
        }
        if(goal[i]==cards1[0]) cards1.erase(cards1.begin());
        else cards2.erase(cards2.begin());
    }
    return answer;
}

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    int c1 = 0, c2 = 0;
    for (const string& s: goal) {
        if (s == cards1[c1]) c1++;
        else if (s == cards2[c2]) c2++;
        else return "No";
    }
    return "Yes";
} // 이거 엄청 깔끔하다. erase 안해서 시간복잡도도 낮고.
// 개선된 for문으로 굳이 안 써도 됨.