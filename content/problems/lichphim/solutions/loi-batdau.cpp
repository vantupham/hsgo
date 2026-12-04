// LỜI GIẢI SAI: sắp theo giờ BẮT ĐẦU rồi nhận phim nào không trùng. Một phim rất dài bắt đầu sớm nhất sẽ chặn hết các phim ngắn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHPHIM.INP", "r", stdin);
    freopen("LICHPHIM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> p(n);
    for (auto& x : p) scanf("%d %d", &x.first, &x.second);
    sort(p.begin(), p.end());
    int dem = 0; long long het = LLONG_MIN;
    for (auto& x : p) if (x.first >= het) { dem++; het = x.second; }
    printf("%d\n", dem);
}
