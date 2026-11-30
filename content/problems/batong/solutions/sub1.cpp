// Subtask 1: ba vòng lặp. O(N³).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BATONG.INP", "r", stdin);
    freopen("BATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) for (int k = j + 1; k < n; k++) dem += a[i] + a[j] + a[k] == 0;
    printf("%lld\n", dem);
}
