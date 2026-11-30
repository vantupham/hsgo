// LỜI GIẢI SAI: cho chữ số đầu bằng 0 — đếm cả các "mật mã" như 0123 (thực chất chỉ có 3 chữ số).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll K, dem = 0, nho = -1, lon = -1;
bool dung[10];
void thu(int i, ll so) {
    if (i == n) { if (so % K == 0) { dem++; if (nho < 0) nho = so; lon = so; } return; }
    for (int d = 0; d <= 9; d++) { if (dung[d]) continue; dung[d] = true; thu(i + 1, so * 10 + d); dung[d] = false; }
}
int main() {
    freopen("MATMA.INP", "r", stdin);
    freopen("MATMA.OUT", "w", stdout);
    scanf("%d %lld", &n, &K);
    thu(0, 0);
    printf("%lld %lld %lld\n", dem, nho, lon);
}
