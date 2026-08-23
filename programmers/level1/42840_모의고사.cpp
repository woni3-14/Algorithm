#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

vector<int> solution(vector<int> answers) {
    vector<int> dums(3,0),rs;
    vector<int> one={1,2,3,4,5};
    vector<int> two={2,1,2,3,2,4,2,5};
    vector<int> thr={3,3,1,1,2,2,4,4,5,5};
    
    for(int i=0;i<answers.size();i++){
        if(answers[i]==one[i%one.size()]) dums[0]++;
        if(answers[i]==two[i%two.size()]) dums[1]++;
        if(answers[i]==thr[i%thr.size()]) dums[2]++;
    }

    vector<int>::iterator it=max_element(dums.begin(),dums.end());
    int max=*it;
    while(it!=dums.end()){
        rs.push_back(it-dums.begin()+1);
        it=find(++it,dums.end(),max); //C++17이후 왼쪽 인자가 항상 먼저 결정.
    }
    return rs;
}

vector<int> solution(vector<int> answers) {
    vector<int> dums(3,0),rs;
    vector<int> one={1,2,3,4,5};
    vector<int> two={2,1,2,3,2,4,2,5};
    vector<int> thr={3,3,1,1,2,2,4,4,5,5};
    
    for(int i=0;i<answers.size();i++){
        if(answers[i]==one[i%one.size()]) dums[0]++;
        if(answers[i]==two[i%two.size()]) dums[1]++;
        if(answers[i]==thr[i%thr.size()]) dums[2]++;
    }

    int max=*max_element(dums.begin(),dums.end());
    for(int i=0;i<3;i++)
        if(dums[i]==max) rs.push_back(i+1);
    return rs;
} // 아 1,2,3 순서대로니까 그냥 ==max만 확인하고 넣어버리면 됐구나. ㅋㅋ 어이없어.