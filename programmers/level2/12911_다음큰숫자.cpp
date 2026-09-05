using namespace std;

int solution(int n) {
    int i=n,count=0;
    while(i){
        if(i&1) count++;
        i>>=1;
    }
    while(n++){
        int tmp=n;
        int next_count=0;
        while(tmp){
            if(tmp&1) next_count++;
            tmp>>=1;
        }
        if(next_count==count) break;
    }
    return n;
} // 나는 그냥 한 함수 내에서 구현했는데, 다른 사람들처럼 함수를 분리해서 작성하는게 더 나으려나?

#include <bitset>
int solution1(int n) {
    int num = bitset<20>(n).count();
    while (bitset<20>(++n).count() != num);
    return n;
} // bitset 풀이.. 깔끔하네. 10^20이면 1,000,000 이하는 다 커버돼서 괜찮나 봄.

int solution2(int n) {
    int pivot = n & -n; // 가장 오른쪽 1 찾기.
    int before = ((n ^ (n + pivot)) / pivot) >> 2;
    return (n + pivot) | before;
} // 와 이건 뭐야

int solution2_1(int n) {
    int pivot = n & -n; // 가장 오른쪽 1 찾기.
    int changed = n ^ (n + pivot); // 바뀐 비트 확인.
    int before = ( changed / pivot ) >> 2; // 뒤에 배치할 1 생성. 
    return (n + pivot) | before; // 합쳐서 답. 
} 

/* 
n=78, 1001110 이면 
pivot = 1001110 & 0110010 => 0000010 // -n은 2의 보수.
changed = 1001110 XOR 1010000 => 0011110
before = 0011110 / 0000010==2, 즉 오른쪽으로 1번 shift, 0001111. 0001111>>2 => 0000011. 
// 왜 2냐 : 10'0111'0, 10'1000'0 에서 맨 왼쪽이랑 맨 오른쪽은 그냥 swap된 거임. 따라서 얘네들은 1의 개수를 변화시키지 않음. 
// 중간에 있는 애들은 1 -> 0 으로 바뀜으로 오른쪽에 1을 추가해줘야 1의 개수가 같아짐.
reture = 1010000 OR 0000011 => 1010011, 즉 83 return. 
*/
