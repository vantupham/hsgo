// Subtask 1: lặp: tìm bóng chưa nổ có đầu phải nhỏ nhất, bắn tại đó, đánh dấu mọi bóng trúng. Mỗi lượt quét cả N bóng: O(N · số
// mũi tên) = O(N²) khi các bóng rời nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BONGBAY.INP", "r", stdin);
    freopen("BONGBAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> l(n), r(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &l[i], &r[i]);
    vector<char> no(n, 0);
    int dem = 0;
    while (true) {
        int b = -1;
        for (int i = 0; i < n; i++) if (!no[i] && (b < 0 || r[i] < r[b])) b = i;
        if (b < 0) break;
        long long x = r[b]; dem++;
        for (int i = 0; i < n; i++) if (!no[i] && l[i] <= x && x <= r[i]) no[i] = 1;
    }
    printf("%d\n", dem);
}
