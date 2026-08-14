#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> solution(vector<int> arr) 
{
    vector<int>::iterator t=arr.begin(),it=arr.begin()+1;
    while(it!=arr.end()){
        if(*t==*it){
            it=arr.erase(it);
            continue;
        }
        else{
            t++; it++;
        }
    }
    return arr;
} // erase 때문에 O(n)

vector<int> solution1(vector<int> arr) {
    vector<int> v;
    for(int i=1;i<arr.size();i++){
        if(arr[i-1]!=arr[i]) v.push_back(arr[i-1]);
    }
    v.push_back(*(arr.end()-1));
    return v;
} // O(n)

vector<int> solution2(vector<int> arr){
    arr.erase(unique(arr.begin(),arr.end()),arr.end());
    return arr;
} // O(n), unique 함수 사용

//unique 함수 구조 (two-pointer)
template <class ForwardIterator>
ForwardIterator unique_(ForwardIterator first, ForwardIterator last) {
    if (first == last) return last;

    ForwardIterator result = first; // 쓰기 포인터 (유효한 데이터의 마지막 위치)

    while (++first != last) {      // first: 읽기 포인터 (배열 전체를 1번 순회)
        // 쓰기 포인터의 값과 읽기 포인터의 값이 다를 때만
        if (!(*result == *first)) {
            *(++result) = *first;  // 쓰기 포인터를 한 칸 밀고 그 자리에 덮어씀
        }
    }

    return ++result; // 유효 데이터 영역의 바로 다음 위치(새로운 end) 반환
}

int main(){
    vector<int> arr={1,1,3,3,0,1,1};
    vector<int> rs=solution(arr);
}