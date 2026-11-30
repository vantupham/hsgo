// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 2·10^5.
// seed 1: K ≥ max − min của cả dãy (mọi đoạn đều hợp lệ: đáp án N(N + 1)/2, duyệt có dừng sớm vẫn O(N²));
// 2: bước ngẫu nhiên ±3, K = 50 (đoạn hợp lệ dài);  3: giá trị trong [0, 10], K = 4 (nhiều đoạn chênh đúng bằng K);
// 4: ngẫu nhiên lớn, K ngẫu nhiên;  5: K = 0, dãy có các khúc bằng nhau dài;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3389);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 200000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n); ll K;
    if (t == 1) { for (auto& x : a) x = rnd(0, V); K = rnd(0, 1) ? V : *max_element(a.begin(), a.end()) - *min_element(a.begin(), a.end()); }
    else if (t == 2) { ll c = V / 2; for (auto& x : a) { c += rnd(-3, 3); x = c; } K = 50; }
    else if (t == 3) { for (auto& x : a) x = rnd(0, 10); K = 4; }
    else if (t == 4) { for (auto& x : a) x = rnd(0, V); K = rnd(0, V); }
    else { ll c = rnd(0, 5); for (auto& x : a) { if (rnd(0, 20) == 0) c = rnd(0, 5); x = c; } K = 0; }
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
