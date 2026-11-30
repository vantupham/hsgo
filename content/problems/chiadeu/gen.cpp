// gen <nhóm 1..2> <seed>.  1: N <= 10, K <= 4;  2: N <= 16, K <= 6.
// Mỗi file Q = 20 bộ. Khoảng một nửa là bộ CHIA ĐƯỢC, dựng bằng cách cắt mỗi xe thành vài gói có tổng T rồi trộn;
// nửa còn lại ngẫu nhiên với tổng chia hết cho K (thường KHÔNG chia được). seed 1: N lớn nhất cho mọi bộ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 263);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 10 : 16, MK = g == 1 ? 4 : 6;
    int q = 20;
    printf("%d\n", q);
    for (int t = 0; t < q; t++) {
        int n = (seed == 1 || t % 3 == 0) ? MN : (int)rnd(1, MN);
        int k = (int)rnd(1, min(n, MK));
        if (seed == 1) k = (int)rnd(2, min(n, MK));
        ll V = seed % 2 ? 1000000 : 50;
        vector<ll> a;
        if (t % 2 == 0) {                                   // chia được
            vector<int> cnt(k, 1);
            for (int i = k; i < n; i++) cnt[rnd(0, k - 1)]++;
            ll T = 0; for (int j = 0; j < k; j++) T = max(T, (ll)cnt[j]);
            T = rnd(T, V);                                   // mỗi phần ≤ T ≤ V ≤ 10^6
            for (int j = 0; j < k; j++) {                   // cắt T thành cnt[j] phần dương
                vector<ll> cut;
                for (int c = 1; c < cnt[j]; c++) cut.push_back(rnd(1, T - 1));
                sort(cut.begin(), cut.end()); cut.erase(unique(cut.begin(), cut.end()), cut.end());
                while ((int)cut.size() < cnt[j] - 1) { ll x = rnd(1, T - 1); if (!binary_search(cut.begin(), cut.end(), x)) { cut.push_back(x); sort(cut.begin(), cut.end()); } }
                ll prev = 0; for (ll c : cut) { a.push_back(c - prev); prev = c; } a.push_back(T - prev);
            }
            for (int i = n - 1; i > 0; i--) swap(a[i], a[rnd(0, i)]);
        } else {                                            // ngẫu nhiên, tổng chia hết cho k
            ll S = 0;
            for (int i = 0; i < n; i++) { a.push_back(rnd(1, V)); S += a.back(); }
            ll r = S % k; if (a[0] > r) a[0] -= r; else a[0] += k - r;   // giữ 1 ≤ a[0] ≤ 10^6
        }
        printf("%d %d\n", n, k);
        for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
    }
}
