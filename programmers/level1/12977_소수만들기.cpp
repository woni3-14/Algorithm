#include <vector>
#include <iostream>
#include <set>
using namespace std;

int solution(vector<int> nums) {
    int answer = 0;
    vector<int> sum;
    for(int i=0;i<nums.size();i++)
        for(int j=i+1;j<nums.size();j++)
            for(int k=j+1;k<nums.size();k++)
                sum.push_back(nums[i]+nums[j]+nums[k]);

    for(const int& v: sum){
        bool is_prime=true;
        for(int i=2;i*i<=v;i++){
            if(v%i==0){
                is_prime=false;
                break;
            }
        }
        if(is_prime) answer++;
    }
    return answer;
} // 굳이 vector로 분리해서 연산하든 바로 for문 안에서 연산하든 시간복잡도는 그게 그거.
// 분리해도 +로 들어가는 게 아니라 로직 상 어차피 *로 들어감.. O(N^3*sqrt(M))

bool check(int n){
    for(int i=2;i<n/2;i++) // sqrt로 바꿔야 함.
        if(n%i==0)
            return false;
    return true;
}
int solution1(vector<int> nums) {
    int answer = 0;
    int N=nums.size();
    for(int i=0;i<N;i++)
        for(int j=i+1;j<N;j++)
            for(int k=j+1;k<N;k++){
                if(check(nums[i]+nums[j]+nums[k]))
                    answer++;
            }
    return answer;
}

// 아이러니 하게도 이 방법이 제일 비효율적..
#include <algorithm>
#define MAXSUM 3001
bool prime[3001]; //1000이하의 자연수이므로

//소수 구하기는 에라토스테네스의 방법을 사용한다
void CheckPrime(){
    fill(prime, prime+MAXSUM, 1);
    for(int i = 2;i < MAXSUM;i++){
        if(prime[i] == 0) continue;
        for(int j = i+i;j <= MAXSUM;j += i)
            prime[j] = 0;
    }
}
/*
void Combination(vector<int> &nums, int pos, int r, int sum, int &answer){
    if(r == 0){ //3개를 다 선택함
        if(prime[sum]){
            answer++;
            return;
        }
    }
    if(pos == nums.size()) return; //끝까지 확인함

    Combination(nums, ++pos, r, sum, answer); //현재 숫자를 선택하지 않음
    sum += nums[pos-1]; //하나를 선택함
    Combination(nums, pos, --r, sum, answer);   
}
*/

void Combination(vector<int> nums, int &answer){
    int sum = 0;
    int s = nums.size();
    vector<int> per(s-3);
    for(int i = 0;i < 3;i++) per.push_back(1);

    do{
        sum = 0;
        for(int i = 0;i < per.size();i++)
            if(per[i] == 1) sum += nums[i];
        if(prime[sum]) answer++;
    }while(next_permutation(per.begin(), per.end()));
} // 여기서 시간복잡도가 O(N^4) 라 그냥 엉망이 되버림.
int solution2(vector<int> nums) {
    int answer = 0; int pos = 0;
    int sum = 0; int r = 3;

    CheckPrime();
    Combination(nums, answer);
    return answer;
}

int solution_t(vector<int> nums) {
    int answer=0;
    CheckPrime();
    for(int i=0;i<nums.size();i++)
        for(int j=i+1;j<nums.size();j++)
            for(int k=j+1;k<nums.size();k++)
                if(prime[nums[i]+nums[j]+nums[k]]) answer++;
    return answer;
} // 이게 최적해, O(N^3).
// "서로 다른 3개를 고르는 모든 조합"을 나열하는 문제 자체가 본질적으로 C(N,3)이라 O(N^3)이 사실상 최적.

int main(){

}