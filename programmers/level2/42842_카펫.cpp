#include <iostream>
#include <vector>
using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer(2,0);
    vector<pair<int,int>> cases;
    for(int i=1;i*i<=yellow;i++){
        if(yellow%i==0) cases.push_back(make_pair(yellow/i,i));
    }
    pair<int,int> tmp;
    for(const auto& v: cases){
        if(brown==2*(v.first+v.second)+4) tmp=v;
    }
    answer[0]=tmp.first+2; answer[1]=tmp.second+2;
    return answer;
} // O(sqrt(N)). 

    // brown.h==yellow.h+2; 이게 구하고자 
    // brown.w==yellow.w+2; 하는 거
    // yellow==yellow.h*yellow.w // 정수*정수 꼴.
    // brown==brown.h*brown.w-yellow==yellow.h+2 * yellow.w+2 -yellow;
    // brown==2(yellow.h+yellow.w)+4; // 이거로 고를까
    // brown.h+brown.w==yellow.h+yellow.w+4;
    // brown-(brown.h+brown.w)==yellow.h+yellow.w;
    // (brown-4)/2==yellow.h+yellow.w;
    // 아니 이걸로 풀려면, 이차방정식을 풀어야 하는데??

vector<int> solution1(int brown, int red) {
    int w = brown/2 - 1; // 최대 가로.
    int h = 3; // 최소 세로.

    while(w >= h){
        if(w * h == (brown + red)) break;
        w--;
        h++;
    }
    return vector<int>{w, h};
} // 와 개 깔끔해. O(n)

#include <cmath>
vector<int> solution2(int brown, int yellow) {
    int x, y;   //2차방정식의 해로 품.
    x= 0.5*((2+brown/2)+sqrt((2+brown/2)*(2+brown/2)-4*brown-4*yellow));
    y=  0.5*brown-x+2;
    return {x,y};
} // 이차방정식을 풀면 된다는 건 알았는데, 근의 공식으로 구현할 생각은 못 했네. 


int main(){
    vector<pair<int,int>> v;
    v.push_back(make_pair(1,2));
    cout<<v[0].first<<' '<<v[0].second<<endl;
}