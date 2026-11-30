// LỜI GIẢI SAI: ở chỗ lệch đầu tiên chỉ thử xóa ký tự bên TRÁI (s[i]). Xâu "aab" cần xóa ký tự bên phải (b) nên bị
// trả lời sai là KHONG.
#include <bits/stdc++.h>
using namespace std;
bool doiXung(const string& s, int i, int j) { while (i < j) { if (s[i] != s[j]) return false; i++; j--; } return true; }
int main() {
    freopen("GANDOIXUNG.INP", "r", stdin);
    freopen("GANDOIXUNG.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) {
        string s; cin >> s;
        int i = 0, j = (int)s.size() - 1;
        while (i < j && s[i] == s[j]) { i++; j--; }
        cout << (i >= j || doiXung(s, i + 1, j) ? "CO" : "KHONG") << "\n";
    }
}
