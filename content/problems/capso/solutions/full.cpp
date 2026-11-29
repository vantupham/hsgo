// Đếm cặp có tổng K — duyệt từ trái sang phải; khi gặp a, số cặp (i < j) mới tạo bởi a là số phần tử
// ĐỨNG TRƯỚC có giá trị K - a. Mảng đếm cnt[v] = số lần v đã xuất hiện.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAPSO.INP", "r", stdin);
    freopen("CAPSO.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    const int V = 1000000;
    vector<int> cnt(V + 1, 0);
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        int a; scanf("%d", &a);
        int need = k - a;
        if (need >= 0 && need <= V) ans += cnt[need];   // ghép a với các phần tử đứng trước
        cnt[a]++;                                        // rồi mới thêm a (không ghép a với chính nó)
    }
    printf("%lld\n", ans);
}
