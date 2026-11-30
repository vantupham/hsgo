// gen <nhóm 1..2> <seed>.  1: N <= 1000, e <= 1000;  2: N <= 2e5, e <= 1e9.  Nhiều cuộc họp nối tiếp đúng lúc, cuộc họp dài.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x27D4EB2Fu + g * 3);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 1000 : 200000; ll T = g == 1 ? 1000 : 1000000000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    ll grid = seed % 2 ? 10 : 1;                                  // thời điểm là bội của grid: hay trùng nhau
    vector<ll> moc;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        int t = (int)rnd(0, 5); ll s, e;
        if (t == 0 && !moc.empty()) { s = moc[rnd(0, moc.size() - 1)]; e = s + rnd(1, max<ll>(1, T / 20)); }    // bắt đầu đúng lúc cuộc khác kết thúc
        else if (t == 1) { s = rnd(0, T / 4); e = rnd(T / 2, T); }                                              // cuộc họp dài
        else { s = rnd(0, T - 1) / grid * grid; e = s + max<ll>(1, rnd(1, max<ll>(1, T / (seed % 3 ? 50 : 5))) / grid * grid); }
        if (e > T) e = T; if (s >= e) s = e - 1;
        moc.push_back(e);
        printf("%lld %lld\n", s, e);
    }
}
