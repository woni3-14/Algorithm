#include <iostream>
#include <vector>
#include <string>
using namespace std;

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