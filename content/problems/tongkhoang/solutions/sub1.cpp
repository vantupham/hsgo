// Subtask 1: thử mọi đầu trái, kéo dài tới khi tổng vượt B. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGKHOANG.INP", "r", stdin);
    freopen("TONGKHOANG.OUT", "w", stdout);
    int n; ll A, B; scanf("%d %lld %lld", &n, &A, &B);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (int l = 0; l < n; l++) { ll s = 0; for (int r = l; r < n; r++) { s += a[r]; if (s > B) break; dem += s >= A; } }
    printf("%lld\n", dem);
}
