// Subtask 1: kiểm tra tương đương đúng theo định nghĩa (thử cả hai cách ghép cặp hai nửa), so mỗi xâu với
// một đại diện của từng nhóm đã có. Có tới N nhóm: O(N²) lần kiểm tra.
#include <bits/stdc++.h>
using namespace std;
bool td(const string& a, int i, const string& b, int j, int len) {
    if (a.compare(i, len, b, j, len) == 0) return true;
    if (len % 2) return false;
    int h = len / 2;
    return (td(a, i, b, j, h) && td(a, i + h, b, j + h, h)) || (td(a, i, b, j + h, h) && td(a, i + h, b, j, h));
}
int main() {
    freopen("XAUTUONGDUONG.INP", "r", stdin);
    freopen("XAUTUONGDUONG.OUT", "w", stdout);
    int n, L; cin >> n >> L;
    vector<string> dd;                               // đại diện các nhóm
    for (int i = 0; i < n; i++) {
        string s; cin >> s;
        bool co = false;
        for (auto& d : dd) if (td(s, 0, d, 0, L)) { co = true; break; }
        if (!co) dd.push_back(s);
    }
    printf("%d\n", (int)dd.size());
}
