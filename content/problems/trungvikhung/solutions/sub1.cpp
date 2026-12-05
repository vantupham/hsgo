// Với mỗi khung, chép K số ra mảng phụ và dùng nth_element tìm số thứ ⌈K/2⌉: O(K) mỗi khung, cả bài O(N · K).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRUNGVIKHUNG.INP", "r", stdin);
    freopen("TRUNGVIKHUNG.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> b(k);
    for (int i = 0; i + k <= n; i++) {
        copy(a.begin() + i, a.begin() + i + k, b.begin());
        nth_element(b.begin(), b.begin() + (k + 1) / 2 - 1, b.end());
        printf("%d\n", b[(k + 1) / 2 - 1]);
    }
}
