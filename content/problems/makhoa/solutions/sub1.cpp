// Subtask 1: duyệt mọi số có đúng N chữ số (N ≤ 6), tính tổng chữ số; số đầu tiên và số cuối cùng có tổng S là đáp án.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAKHOA.INP", "r", stdin);
    freopen("MAKHOA.OUT", "w", stdout);
    long long n, s; scanf("%lld %lld", &n, &s);
    long long lo = n == 1 ? 0 : 1, hi = 1;
    for (int i = 1; i < n; i++) lo *= 10;
    for (int i = 0; i < n; i++) hi *= 10;
    if (n == 1) lo = 0;
    long long nho = -1, lon = -1;
    for (long long x = lo; x < hi; x++) {
        long long t = 0, y = x; while (y) { t += y % 10; y /= 10; }
        if (t == s) { if (nho < 0) nho = x; lon = x; }
    }
    if (nho < 0) puts("-1"); else printf("%lld\n%lld\n", nho, lon);
}
