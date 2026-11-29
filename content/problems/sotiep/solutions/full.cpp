// Số tiếp theo cùng chữ số = hoán vị kế tiếp của dãy chữ số:
//   1. tìm i lớn nhất có s[i] < s[i + 1] (không có: N đã lớn nhất, in -1);
//   2. tìm j lớn nhất có s[j] > s[i], đổi chỗ s[i] và s[j];
//   3. đảo ngược đoạn s[i + 1 ..] (đoạn này đang giảm dần) để nó nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
bool hoanViKeTiep(string& s) {
    int n = s.size(), i = n - 2;
    while (i >= 0 && s[i] >= s[i + 1]) i--;
    if (i < 0) return false;
    int j = n - 1;
    while (s[j] <= s[i]) j--;
    swap(s[i], s[j]);
    reverse(s.begin() + i + 1, s.end());
    return true;
}
int main() {
    freopen("SOTIEP.INP", "r", stdin);
    freopen("SOTIEP.OUT", "w", stdout);
    string s; cin >> s;
    cout << (hoanViKeTiep(s) ? s : "-1") << "\n";
}
