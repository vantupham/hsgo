// Subtask 1: tính sẵn bảng f[0..10^6] từ nhỏ đến lớn (f[i] chỉ cần các ô nhỏ hơn i).
#include <bits/stdc++.h>
using namespace std;
const int M = 1000000;
long long f[M + 1];
int main() {
    freopen("HAMNHO.INP", "r", stdin);
    freopen("HAMNHO.OUT", "w", stdout);
    f[0] = 1;
    for (int i = 1; i <= M; i++) f[i] = f[i / 2] + f[i / 3];
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%lld\n", n <= M ? f[n] : -1LL); }
}
