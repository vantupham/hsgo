// LỜI GIẢI SAI: đếm các cặp có hiệu NHỎ HƠN D (thay vì <= D) mà vẫn tìm D nhỏ nhất có số đếm >= k — kết quả lệch lên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
ll dem(ll d) { ll c = 0; int i = 0; for (int j = 0; j < n; j++) { while (a[j] - a[i] >= d && i < j) i++; c += j - i; } return c; }
int main() {
    freopen("HIEUK.INP", "r", stdin);
    freopen("HIEUK.OUT", "w", stdout);
    ll k; scanf("%d %lld", &n, &k);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll lo = 0, hi = a[n - 1] - a[0] + 1;
    while (lo < hi) { ll mid = lo + (hi - lo) / 2; if (dem(mid) >= k) hi = mid; else lo = mid + 1; }
    printf("%lld\n", lo);
}
