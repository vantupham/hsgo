// LỜI GIẢI SAI: chỉ loang từ tâm là một ký tự, bỏ sót các xâu đối xứng độ dài chẵn (như abba).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNGDAI.INP", "r", stdin);
    freopen("DOIXUNGDAI.OUT", "w", stdout);
    string s; cin >> s; int n = s.size(), best = 1;
    for (int c = 0; c < n; c++) { int l = c, r = c; while (l >= 0 && r < n && s[l] == s[r]) { l--; r++; } best = max(best, r - l - 1); }
    cout << best << "\n";
}
