// Subtask 1: đúng, nhưng tổng lưu bằng int — tràn số khi văn bản dài và các số lớn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TONGSO.INP", "r", stdin);
    freopen("TONGSO.OUT", "w", stdout);
    string s; getline(cin, s);
    int cnt = 0, sum = 0, cur = 0; bool in = false;
    for (size_t i = 0; i <= s.size(); i++) {
        if (i < s.size() && isdigit((unsigned char)s[i])) { cur = cur * 10 + (s[i] - '0'); in = true; }
        else if (in) { cnt++; sum += cur; cur = 0; in = false; }
    }
    cout << cnt << "\n" << sum << "\n";
}
