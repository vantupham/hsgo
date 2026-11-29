// LỜI GIẢI SAI: đổi chỗ đúng nhưng quên đảo ngược phần đuôi — được một số lớn hơn N nhưng chưa phải nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOTIEP.INP", "r", stdin);
    freopen("SOTIEP.OUT", "w", stdout);
    string s; cin >> s; int n = s.size(), i = n - 2;
    while (i >= 0 && s[i] >= s[i + 1]) i--;
    if (i < 0) { cout << -1 << "\n"; return 0; }
    int j = n - 1; while (s[j] <= s[i]) j--; swap(s[i], s[j]);
    cout << s << "\n";
}
