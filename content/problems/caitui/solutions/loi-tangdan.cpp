// LỜI GIẢI SAI: dùng một mảng nhưng duyệt khối lượng c TĂNG dần. Khi tính f[c], ô f[c − w] đã tính lại với món i rồi, nên món i có
// thể bị lấy nhiều lần (thành bài cái túi không giới hạn).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAITUI.INP", "r", stdin);
    freopen("CAITUI.OUT", "w", stdout);
    int n, W; scanf("%d %d", &n, &W);
    vector<long long> f(W + 1, 0);
    for (int i = 0; i < n; i++) {
        int w; long long v; scanf("%d %lld", &w, &v);
        for (int c = w; c <= W; c++) f[c] = max(f[c], f[c - w] + v);
    }
    printf("%lld\n", f[W]);
}
