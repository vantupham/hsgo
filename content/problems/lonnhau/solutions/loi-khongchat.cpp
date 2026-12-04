// LỜI GIẢI SAI: sắp đúng (w tăng, cùng w thì h giảm) nhưng tìm dãy KHÔNG GIẢM theo h (upper_bound) — hai hộp cùng chiều cao bị coi là
// lồng được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LONNHAU.INP", "r", stdin);
    freopen("LONNHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> b(n);
    for (auto& x : b) scanf("%d %d", &x.first, &x.second);
    sort(b.begin(), b.end(), [](auto& p, auto& q) { return p.first != q.first ? p.first < q.first : p.second > q.second; });
    vector<int> d;
    for (auto& x : b) { auto it = upper_bound(d.begin(), d.end(), x.second); if (it == d.end()) d.push_back(x.second); else *it = x.second; }
    printf("%d\n", (int)d.size());
}
