// Đếm bội số — số bội của K trong [A, B] = floor(B/K) - floor((A-1)/K).
// Phép chia của C++ làm tròn về 0, nên với số âm phải tự làm tròn xuống.
#include <bits/stdc++.h>
using namespace std;
long long floorDiv(long long a, long long k) {   // k > 0
    long long q = a / k;
    if (a % k != 0 && a < 0) q--;
    return q;
}
int main() {
    freopen("BOISO.INP", "r", stdin);
    freopen("BOISO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long a, b, k; scanf("%lld %lld %lld", &a, &b, &k);
        printf("%lld\n", floorDiv(b, k) - floorDiv(a - 1, k));
    }
}
