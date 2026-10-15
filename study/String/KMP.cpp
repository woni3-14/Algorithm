#include <iostream>
#include <vector>
#include <string>
using namespace std;

void ComputeSP(string P,vector<int> SP){
    SP[0]=-1;
    int k=-1; // k는 인덱스
    for(int i=1;i<P.size();i++){
        while(k>=0 && P[k+1]!=P[i]) k=SP[k]; // k+1의 인덱스와 비교. 넣는 값은 k 인덱스에서 찾음.
        if(P[k+1]==P[i]) k++; // 비교는 k가 가르키는 앞 칸과
        SP[i]=k;
    }
} // SP[i]=LPS[i]-1

vector<int> buildLPS(const string& p) {
    int m = p.size();
    vector<int> lps(m, 0);

    int j = 0;
    for (int i = 1; i < m; i++) {
        while (j > 0 && p[i] != p[j]) {
            j = lps[j - 1];
        }
        if (p[i] == p[j]) {
            j++;
        }
        lps[i] = j;
    }

    return lps;
}

vector<int> KMP(const string& text, const string& pattern) {
    int n = text.size();
    int m = pattern.size();

    vector<int> result;
    if (m == 0) return result;

    vector<int> lps = buildLPS(pattern);

    int j = 0;
    for (int i = 0; i < n; i++) {
        while (j > 0 && text[i] != pattern[j]) {
            j = lps[j - 1];
        }

        if (text[i] == pattern[j]) {
            j++;
        }

        if (j == m) {
            result.push_back(i - m + 1);
            j = lps[j - 1];
        }
    }

    return result;
}