// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 3000;  3: N <= 2·10^5.  1 <= L <= 10^9, 0 <= a < b <= 10^9.
// seed 1, 2: chuỗi vòi nối nhau (đáp án gần bằng N) kèm vài vòi thừa;  3: các cặp "vòi dài nhưng vươn kém, vòi ngắn vươn xa";
// 4: chuỗi có một khe hở (đáp án -1);  còn lại: chuỗi bước ngẫu nhiên kèm vòi thừa, đôi khi bỏ trống đầu 0 hoặc cuối L.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll T = 1000000000;
    int MX = g == 1 ? 15 : g == 2 ? 3000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(5, 8); if (t == 8) t = 5;
    if (t == 2) t = 1;
    ll L;
    vector<pair<ll, ll>> v;
    auto add = [&](ll a, ll b) { a = max(0LL, a); b = min(T, b); if (a >= b) b = a + 1; if (b > T) { a = T - 1; b = T; } v.push_back({a, b}); };
    auto chain = [&](int k, ll len) {          // k vòi nối nhau phủ [0, len], trả về các điểm nối
        vector<ll> x(k + 1); x[0] = 0; x[k] = len;
        for (int j = 1; j < k; j++) x[j] = len / k * j;
        for (int j = 0; j < k; j++) add(x[j] - (j ? rnd(0, (x[j] - x[j - 1]) / 3) : 0), x[j + 1]);
        return x;
    };
    if (t == 1) {
        int k = max(1, n - (int)rnd(0, n / 10));
        L = g == 1 ? rnd(k * 10, 1000) : rnd(max<ll>(k * 100LL, T / 2), T);
        vector<ll> x = chain(k, L);
        while ((int)v.size() < n) { int j = (int)rnd(0, k - 1); ll a = rnd(x[j], x[j + 1] - 1); add(a, rnd(a + 1, x[j + 1])); }
    } else if (t == 3) {
        int k = n / 2;
        ll st = g == 1 ? 60 : T / max(1, k + 1);
        L = st * k; if (L == 0) L = 1;
        for (int j = 0; j < k; j++) {
            ll c = st * j;
            add(c, c + st);                                       // vòi ngắn vươn tới đúng điểm kế tiếp
            add(c - st * 2 / 3, c + st - rnd(1, st / 5 + 1));     // vòi dài hơn nhưng vươn kém hơn một chút
        }
        while ((int)v.size() < n) { ll a = rnd(0, L); add(a, a + rnd(1, st)); }
    } else if (t == 4) {
        int k = max(1, n - 2);
        L = g == 1 ? 1000 : T;
        vector<ll> x = chain(k, L);
        int j = (int)rnd(0, k - 1);                              // đục một khe hở bên trong đoạn [x[j], x[j+1]]
        ll gl = x[j] + (x[j + 1] - x[j]) / 3, gr = gl + max(1LL, (x[j + 1] - x[j]) / 3);
        for (auto& p : v) {
            if (p.first < gr && p.second > gl) { if (p.first < gl) p.second = gl; else p.first = gr; }
            if (p.first >= p.second) { p.first = gr; p.second = gr + 1; }
        }
        while ((int)v.size() < n) { ll a = rnd(0, L - 1); ll b = rnd(a + 1, min(L, a + (L / k) + 1)); if (b <= gl || a >= gr) add(a, b); }
    } else {                                    // chuỗi bước ngẫu nhiên + vòi thừa dài ngắn tuỳ ý
        L = g == 1 ? rnd(n, 1000) : rnd(max<ll>(n, T / 4), T);
        int k = (int)rnd(1, max(1, n / (int)rnd(1, 3)));
        vector<ll> x(k + 1); x[0] = 0; x[k] = L;
        for (int j = 1; j < k; j++) x[j] = rnd(1, L - 1);
        sort(x.begin(), x.end());
        for (int j = 0; j < k; j++) if (x[j] < x[j + 1]) add(x[j] - rnd(0, (x[j + 1] - x[j]) / 2), x[j + 1]);
        ll st = max(2LL, L / k);
        while ((int)v.size() < n) { ll a = rnd(0, L); add(a, a + rnd(1, st * rnd(1, 5))); }
        if (t == 6) for (auto& p : v) if (p.second > L) p.second = max(p.first + 1, L);   // không vòi nào vươn quá L
        if (t == 7) {                                                                        // bỏ trống đầu hoặc cuối vườn
            if (rnd(0, 1)) { for (auto& p : v) if (p.first == 0) p.first = 1; }
            else for (auto& p : v) if (p.second >= L) { p.second = L - 1; if (p.first >= p.second) p.first = p.second - 1; }
            if (L == 1) L = 2;
        }
    }
    for (int i = (int)v.size() - 1; i > 0; i--) swap(v[i], v[rnd(0, i)]);   // tự trộn
    v.resize(n);
    string s = to_string(n) + " " + to_string(L) + "\n";
    for (auto& p : v) s += to_string(p.first) + " " + to_string(p.second) + "\n";
    fputs(s.c_str(), stdout);
}
