// Gần đối xứng — hai con trỏ i (đầu) và j (cuối) tiến vào trong chừng nào s[i] == s[j].
// Gặp chỗ lệch đầu tiên (s[i] != s[j]): ký tự bị xóa phải là s[i] hoặc s[j] (các cặp ngoài đã khớp).
// Thử CẢ HAI: s[i+1..j] đối xứng, hoặc s[i..j−1] đối xứng. Chỉ thử một phía là sai: với "aab" phải xóa ký tự bên phải.
// Không có chỗ lệch: xâu đã đối xứng. Mỗi xâu O(độ dài).
#include <bits/stdc++.h>
using namespace std;
bool doiXung(const string& s, int i, int j) { while (i < j) { if (s[i] != s[j]) return false; i++; j--; } return true; }
bool ganDoiXung(const string& s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j && s[i] == s[j]) { i++; j--; }
    if (i >= j) return true;
    return doiXung(s, i + 1, j) || doiXung(s, i, j - 1);
}
int main() {
    freopen("GANDOIXUNG.INP", "r", stdin);
    freopen("GANDOIXUNG.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) { string s; cin >> s; cout << (ganDoiXung(s) ? "CO" : "KHONG") << "\n"; }
}
