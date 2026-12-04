// Tháp số — N hàng, hàng i có i số. Đi từ đỉnh xuống đáy, từ ô (i, j) chỉ xuống (i+1, j) hoặc (i+1, j+1). Tổng lớn nhất.
// QHĐ từ dưới lên: f[j] = a[i][j] + max(f[j], f[j+1]) với f là kết quả hàng i + 1. Cuối cùng f[0] là đáp án. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIACSO.INP", "r", stdin);
    freopen("TAMGIACSO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<long long>> a(n);
    for (int i = 0; i < n; i++) { a[i].resize(i + 1); for (auto& x : a[i]) scanf("%lld", &x); }
    vector<long long> f = a[n - 1];
    for (int i = n - 2; i >= 0; i--)
        for (int j = 0; j <= i; j++) f[j] = a[i][j] + max(f[j], f[j + 1]);
    printf("%lld\n", f[0]);
}
