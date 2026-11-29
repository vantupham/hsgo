// Nén xâu — duyệt từng đoạn các ký tự giống nhau liên tiếp; nối kết quả bằng += (O(1) trung bình mỗi ký tự).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NENXAU.INP", "r", stdin);
    freopen("NENXAU.OUT", "w", stdout);
    string s; cin >> s;
    string res; res.reserve(s.size());
    for (size_t i = 0; i < s.size();) {
        size_t j = i;
        while (j < s.size() && s[j] == s[i]) j++;
        res += s[i];
        if (j - i > 1) res += to_string(j - i);   // số lần có thể có nhiều chữ số
        i = j;
    }
    cout << res << "\n";
}
