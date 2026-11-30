// Tuyến bay nối chuyến — số hành trình từ thành phố 1 tới thành phố N dùng từ 1 đến K chuyến bay, theo modulo 10⁹ + 7.
// A[u][v] = số chuyến bay u → v. Số hành trình đúng t chuyến từ u tới v là (A^t)[u][v]; cần ô [1][N] của
// S(K) = A + A² + … + A^K. Như tổng cấp số nhân, chia đôi số hạng và tính kèm P = A^k:
//   S(2h) = S(h) + A^h · S(h),  A^(2h) = A^h · A^h;   k lẻ: A^(2h+1) = A^(2h) · A,  S(2h + 1) = S(2h) + A^(2h+1).
// Không dùng được công thức chia (A − I)⁻¹ vì ma trận có thể không khả nghịch. O(N³ log K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<vector<ll>> Mat;
const ll MOD = 1000000007;
int n;
Mat nhan(const Mat& X, const Mat& Y) {
    Mat Z(n, vector<ll>(n, 0));
    for (int i = 0; i < n; i++) for (int k = 0; k < n; k++) if (X[i][k])
        for (int j = 0; j < n; j++) Z[i][j] = (Z[i][j] + X[i][k] * Y[k][j]) % MOD;
    return Z;
}
Mat cong(const Mat& X, const Mat& Y) {
    Mat Z = X;
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) Z[i][j] = (Z[i][j] + Y[i][j]) % MOD;
    return Z;
}
Mat A;
pair<Mat, Mat> tinh(ll k) {                       // (S(k), A^k)
    if (k == 0) { Mat I(n, vector<ll>(n, 0)); for (int i = 0; i < n; i++) I[i][i] = 1; return {Mat(n, vector<ll>(n, 0)), I}; }
    auto [S, P] = tinh(k / 2);
    Mat S2 = cong(S, nhan(P, S)), P2 = nhan(P, P);
    if (k % 2) { P2 = nhan(P2, A); S2 = cong(S2, P2); }
    return {S2, P2};
}
int main() {
    freopen("TUYENBAY.INP", "r", stdin);
    freopen("TUYENBAY.OUT", "w", stdout);
    int m; ll K; scanf("%d %d %lld", &n, &m, &K);
    A.assign(n, vector<ll>(n, 0));
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); A[u - 1][v - 1]++; }
    printf("%lld\n", tinh(K).first[0][n - 1]);
}
