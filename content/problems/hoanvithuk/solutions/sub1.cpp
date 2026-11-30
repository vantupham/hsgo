// Subtask 1: sinh lần lượt các hoán vị bằng next_permutation, đếm tới K và tới khi gặp P. O(N! · N) — quá chậm khi N lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HOANVITHUK.INP", "r", stdin);
    freopen("HOANVITHUK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<int> P(n); for (auto& x : P) scanf("%d", &x);
    vector<int> a(n); iota(a.begin(), a.end(), 1);
    ll dem = 0, stt = -1; vector<int> thuK;
    do {
        dem++;
        if (dem == k) thuK = a;
        if (a == P) stt = dem;
        if (!thuK.empty() && stt > 0) break;
    } while (next_permutation(a.begin(), a.end()));
    for (int i = 0; i < n; i++) printf("%d%c", thuK[i], i + 1 == n ? '\n' : ' ');
    printf("%lld\n", stt);
}
