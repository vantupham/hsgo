// LỜI GIẢI SAI: ưu tiên phim NGẮN nhất, nhận nếu không trùng với các phim đã nhận. Phim ngắn nằm vắt qua chỗ giao của hai phim
// dài hơn sẽ chặn cả hai.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHPHIM.INP", "r", stdin);
    freopen("LICHPHIM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<int, 2>> p(n);
    for (auto& x : p) scanf("%d %d", &x[0], &x[1]);
    sort(p.begin(), p.end(), [](const array<int, 2>& a, const array<int, 2>& b) { return a[1] - a[0] < b[1] - b[0]; });
    map<int, int> da;                            // bắt đầu -> kết thúc của các phim đã nhận (không giao nhau)
    for (auto& x : p) {
        auto it = da.lower_bound(x[0]);
        if (it != da.end() && it->first < x[1]) continue;              // phim sau bắt đầu trước khi phim này hết
        if (it != da.begin() && prev(it)->second > x[0]) continue;     // phim trước chưa hết khi phim này bắt đầu
        da[x[0]] = x[1];
    }
    printf("%d\n", (int)da.size());
}
