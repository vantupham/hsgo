// Số có tổng chữ số chia hết — đếm các số nguyên x trong [A, B] có tổng chữ số chia hết cho K.
// Đáp án = dem(B) − dem(A − 1), với dem(N) = số x trong [0, N] thoả mãn. QHĐ chữ số: đi từ chữ số cao xuống, trạng thái (vị trí,
// tổng chữ số mod K, còn "bám sát" N hay không). Khi đã nhỏ hơn N ở một chữ số nào đó, các chữ số sau tự do 0..9:
// g[pos][r] = số cách điền các chữ số còn lại để tổng ≡ −r (mod K) — tính bằng bảng. O(19 · 10 · K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int K;
ll dem(ll N) {                                     // số x trong [0, N] có tổng chữ số chia hết cho K; N < 0 thì 0
    if (N < 0) return 0;
    string s = to_string(N);
    int L = s.size();
    vector<vector<ll>> g(L + 1, vector<ll>(K, 0));  // g[k][r]: điền tự do k chữ số cuối, số cách để (r + tổng) % K == 0
    for (int r = 0; r < K; r++) g[0][r] = (r == 0);
    for (int k = 1; k < L; k++)                    // chỉ cần tới L − 1 chữ số tự do (tránh tràn với K = 1)
        for (int r = 0; r < K; r++) for (int d = 0; d <= 9; d++) g[k][r] += g[k - 1][(r + d) % K];
    ll kq = 0; int r = 0;
    for (int i = 0; i < L; i++) {                  // bám sát N tới vị trí i, rồi đặt chữ số nhỏ hơn s[i]
        int c = s[i] - '0';
        for (int d = 0; d < c; d++) kq += g[L - 1 - i][(r + d) % K];
        r = (r + c) % K;
    }
    if (r == 0) kq++;                              // chính N
    return kq;
}
int main() {
    freopen("CHUSOCHIA.INP", "r", stdin);
    freopen("CHUSOCHIA.OUT", "w", stdout);
    ll A, B; scanf("%lld %lld %d", &A, &B, &K);
    printf("%lld\n", dem(B) - dem(A - 1));
}
