// Subtask 3: mỗi bước chọn trong các máy còn lại máy có t/w nhỏ nhất (so sánh bằng nhân chéo). Đúng, nhưng O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUAMAY.INP", "r", stdin);
    freopen("SUAMAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> t(n), w(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &t[i], &w[i]);
    vector<char> xong(n, 0);
    long long tg = 0, tong = 0;
    for (int k = 0; k < n; k++) {
        int b = -1;
        for (int i = 0; i < n; i++) if (!xong[i] && (b < 0 || t[i] * w[b] < t[b] * w[i])) b = i;
        xong[b] = 1; tg += t[b]; tong += w[b] * tg;
    }
    printf("%lld\n", tong);
}
