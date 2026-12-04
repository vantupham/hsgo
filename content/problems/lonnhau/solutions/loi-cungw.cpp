// LỜI GIẢI SAI: sắp theo w tăng dần, cùng w thì h cũng TĂNG dần, rồi tìm dãy tăng ngặt theo h. Hai hộp cùng chiều rộng (không lồng
// được vào nhau) có thể bị xếp liền nhau trong dãy.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LONNHAU.INP", "r", stdin);
    freopen("LONNHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> b(n);
    for (auto& x : b) scanf("%d %d", &x.first, &x.second);
    sort(b.begin(), b.end());
    vector<int> d;
    for (auto& x : b) { auto it = lower_bound(d.begin(), d.end(), x.second); if (it == d.end()) d.push_back(x.second); else *it = x.second; }
    printf("%d\n", (int)d.size());
}
