// LỜI GIẢI SAI: chỉ đếm hành trình dùng ĐÚNG K chuyến (ô [1][N] của A^K) thay vì từ 1 đến K chuyến.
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
int main() {
    freopen("TUYENBAY.INP", "r", stdin);
    freopen("TUYENBAY.OUT", "w", stdout);
    int m; ll K; scanf("%d %d %lld", &n, &m, &K);
    Mat A(n, vector<ll>(n, 0)), R(n, vector<ll>(n, 0));
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); A[u - 1][v - 1]++; }
    for (int i = 0; i < n; i++) R[i][i] = 1;
    while (K) { if (K & 1) R = nhan(R, A); A = nhan(A, A); K >>= 1; }
    printf("%lld\n", R[0][n - 1]);
}
