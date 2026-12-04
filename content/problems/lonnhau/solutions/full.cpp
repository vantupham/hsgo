// Hộp lồng nhau — hộp A lồng được vào hộp B nếu A hẹp hơn hẳn VÀ thấp hơn hẳn B (w_A < w_B, h_A < h_B). Dãy hộp lồng nhau dài nhất.
// Sắp theo w tăng dần; cùng w thì h GIẢM dần. Khi đó một dãy tăng ngặt theo h không thể chứa hai hộp cùng w (vì cùng w thì h giảm),
// nên bài quy về dãy con tăng ngặt dài nhất của h: mảng giá trị cuối nhỏ nhất + lower_bound. O(N log N).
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
    for (auto& x : b) {
        auto it = lower_bound(d.begin(), d.end(), x.second);
        if (it == d.end()) d.push_back(x.second); else *it = x.second;
    }
    printf("%d\n", (int)d.size());
}
