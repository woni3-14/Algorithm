#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int solution(vector<vector<int>> sizes) {
    for(int i=0;i<sizes.size();i++)
        if(sizes[i][0]>sizes[i][1]) swap(sizes[i][0],sizes[i][1]);
    int maxw=sizes[0][0],maxh=sizes[0][1];
    for(int i=0;i<sizes.size();i++){
        if(maxw<sizes[i][0]) maxw=sizes[i][0];
        if(maxh<sizes[i][1]) maxh=sizes[i][1];
    }
    return maxw*maxh;
} // 작은 거, 큰 거로 정렬 후 max 찾기 2N

int solution1(vector<vector<int>> sizes) {
    int maxw=0,maxh=0;
    for(int i=0;i<sizes.size();i++){
        maxw=max(maxw,min(sizes[i][0],sizes[i][1]));
        maxh=max(maxh,max(sizes[i][0],sizes[i][1]));
    }
    return maxw*maxh;
} // 정렬 안 하고 그냥 하나의 for문에서 작은 거, 큰 거 선택으로 끝내기 N