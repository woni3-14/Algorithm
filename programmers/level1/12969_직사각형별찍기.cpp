#include <iostream>

using namespace std;

int main(void) {
    int a;
    int b;
    cin >> a >> b;

    string s = "*";
    string ss;
    for(int i = 0; i < a; i++)
        ss += s;
    // 또는 ss.append(a,s);
    for(int i = 0; i < b; i++)
        cout << ss << endl;

    return 0;
} // O(N)

