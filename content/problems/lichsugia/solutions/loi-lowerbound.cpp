// LỜI GIẢI SAI: dùng lower_bound(t) (mốc đầu tiên ≥ t) rồi lùi một bước. Khi có mốc đúng bằng t, lời giải lấy nhầm mốc trước đó.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHSUGIA.INP", "r", stdin);
    freopen("LICHSUGIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    map<int, int> m;
    for (int k = 0; k < q; k++) {
        int loai, t; scanf("%d %d", &loai, &t);
        if (loai == 1) { int v; scanf("%d", &v); m[t] = v; }
        else {
            auto it = m.lower_bound(t);
            printf("%d\n", it == m.begin() ? 0 : prev(it)->second);
        }
    }
}
