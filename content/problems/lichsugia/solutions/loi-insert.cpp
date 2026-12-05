// LỜI GIẢI SAI: cập nhật bằng m.insert({t, v}). Khi thời điểm t đã có giá, insert KHÔNG ghi đè nên giá mới bị bỏ qua.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHSUGIA.INP", "r", stdin);
    freopen("LICHSUGIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    map<int, int> m;
    for (int k = 0; k < q; k++) {
        int loai, t; scanf("%d %d", &loai, &t);
        if (loai == 1) { int v; scanf("%d", &v); m.insert({t, v}); }
        else {
            auto it = m.upper_bound(t);
            printf("%d\n", it == m.begin() ? 0 : prev(it)->second);
        }
    }
}
