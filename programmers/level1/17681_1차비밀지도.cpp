#include <string>
#include <vector>
#include <iostream>
#include <bitset> // 이건 사실상 못 씀..n이 상수가 아니라
using namespace std;

vector<string> solution_n(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer;
    for(int i=0;i<n;i++){
        bitset<5> b1=arr1[i];
        bitset<5> b2=arr2[i];
        string s;
        for(int j=0;j<n;j++){
            if(b1[j]==1 || b2[j]==1) s+="#";
            else s+=" ";
        }
        answer.push_back(s); s="";
    }
    return answer;
} // 이거는 n이 상수로 정해져 있을 때 밖에 못 씀.

vector<string> solution_t(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer;
    for(int i=0;i<n;i++){
        vector<bool> b1(n),b2(n);
        string s;
        for(int j=0;j<n;j++){
            b1[j]= (arr1[i]>>j)&1;
            b2[j]= (arr2[i]>>j)&1;
        }
        for(int j=n-1;j>=0;j--){
            if(b1[j]==1 || b2[j]==1) s+="#";
            else s+=" ";
        }
        answer.push_back(s); s="";
    }
    return answer;
} // 와 그러고 보니 굳이 += 쓸 필요가 없구나.
// 뭔가 내가 비트 연산을 어렵게 생각했는데, 그렇지 않네. 어차피 int도 내부에는 binary로 저장되어 있으니까

vector<string> solution(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer;
    for(int i=0;i<n;i++){
        string s;
        for(int j=0;j<n;j++) {
            if((arr1[i]>>j)&1 || (arr2[i]>>j)&1) s="#"+s;
            else s=" "+s;
        }
        cout<<s<<endl;
        answer.push_back(s); 
    }
    return answer;
} // 좀 더 깔끔하게 바꾼 풀이.

vector<string> solution1(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer;
    for(int i=0; i <n; i++){
        arr1[i] = arr1[i]|arr2[i];
        string ans = "";
        for(int j = 0; j<n; j++){
            if(arr1[i] % 2 == 0) ans = " " + ans;
            else ans = "#" + ans;
            arr1[i] = arr1[i] >> 1;
        }
        answer.push_back(ans);
    }
    return answer;
} 

vector<string> solution2(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer(n, "");
    for(int i = 0; i < arr1.size(); i++) {
        int temp = arr1[i] | arr2[i];
        int w = n;
        while(w--) {
            answer[i].insert(0, (temp % 2) ? "#" : " ");
            temp >>= 1;
        } // 와 while문 이렇게도 쓰는구나. 깔끔하네
    }
    return answer;
}
// 위 두 풀이 다 그냥 >>로 하나씩 밀어버렸네. j를 안 쓰고, 난 j로 민 거고.

int main(){
    int n=5;
    vector<int> arr1={9, 20, 28, 18, 11};
    vector<int> arr2={30, 1, 21, 17, 28};
    solution(n,arr1,arr2);
}