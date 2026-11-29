// LỜI GIẢI SAI: ghi số lần bằng một ký tự '0' + cnt — sai khi một đoạn dài từ 10 ký tự.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NENXAU.INP", "r", stdin);
    freopen("NENXAU.OUT", "w", stdout);
    string s; cin >> s; string res;
    for (size_t i = 0; i < s.size();) { size_t j = i; while (j < s.size() && s[j] == s[i]) j++;
        res += s[i]; if (j - i > 1) res += char('0' + (j - i)); i = j; }
    cout << res << "\n";
}
