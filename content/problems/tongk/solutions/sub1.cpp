// Subtask 1: N, M <= 1000 — liệt kê cả 10^6 tổng rồi nth_element.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGK.INP", "r", stdin);
    freopen("TONGK.OUT", "w", stdout);
    int n, m; ll k; scanf("%d %d %lld", &n, &m, &k);
    vector<ll> A(n), B(m);
    for (auto& v : A) scanf("%lld", &v);
    for (auto& v : B) scanf("%lld", &v);
    vector<ll> s; s.reserve((size_t)n * m);
    for (ll a : A) for (ll b : B) s.push_back(a + b);
    nth_element(s.begin(), s.begin() + (k - 1), s.end());
    printf("%lld\n", s[k - 1]);
}
