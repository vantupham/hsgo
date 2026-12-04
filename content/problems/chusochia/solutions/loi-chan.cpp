// LỜI GIẢI SAI: quên ràng buộc "bám sát" — đếm mọi số có cùng số chữ số với N (từ 0 tới 99…9), như thể mỗi chữ số được chọn tự do.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int K;
ll dem(ll N) {
    if (N < 0) return 0;
    int L = to_string(N).size();
    vector<unsigned long long> g(K, 0); g[0] = 1;
    for (int k = 0; k < L; k++) { vector<unsigned long long> h(K, 0); for (int r = 0; r < K; r++) for (int d = 0; d <= 9; d++) h[(r + d) % K] += g[r]; g = h; }
    return (ll)g[0];
}
int main() {
    freopen("CHUSOCHIA.INP", "r", stdin);
    freopen("CHUSOCHIA.OUT", "w", stdout);
    ll A, B; scanf("%lld %lld %d", &A, &B, &K);
    printf("%lld\n", dem(B) - dem(A - 1));
}
