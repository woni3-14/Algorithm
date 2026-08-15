#include <string>
#include <vector>
#include <iostream>
using namespace std;

string solution(vector<int> food) {
    string answer = "";
    for(int i=1;i<food.size();i++)
        answer+=string(food[i]/2,'0'+i);
    answer+='0'+string(answer.rbegin(),answer.rend());
    return answer;
} // 내 풀이 왜 이렇게 예쁘냐

string solution1(vector<int> food) {
    string answer = "0";
    int check;
    for(int i=food.size()-1; i>0; i--){
        check = food[i]/2;
        while(check){    
            answer = to_string(i) + answer + to_string(i);
            check--;
        }
    }
    return answer;
} // check로 한 번에 묶은 점이 발상이 독특한 듯. 근데 느려.

string solution2(vector<int> food)
{
    string s = "";
    for (int i = 1; i < food.size(); ++i)
        s.insert(s.size() / 2, food[i] - food[i]%2, '0'+i);
    s.insert(s.size() / 2, 1, '0');
    return s;
} // 얘는 insert 함수 이용한 거. 이거 좀 괜찮네
// 괜찮은 줄 알았는데 아니였음. insert는 계속해서 뒤로 미루는 연산 수행해서 약간 더 느림.

string solution3(std::vector<int> food) {
    std::string s = "";
    for (int i = 1; i < food.size(); ++i)
        s.insert(s.size()>>1, food[i] - (food[i]&1), '0'+i);
    s.insert(s.size()>>1, 1, '0');
    return s;
} // 비트 연산자 진짜 좋아하네.

/*
solution  (O(N), reverse 1회)
   >  solution2 / solution3  (O(V·N), V가 작으면 사실상 O(N))
      >>  solution1  (O(N²))
*/