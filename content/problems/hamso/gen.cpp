// gen <loại lớn nhất 1..4> <seed>.  Q <= 1e5, x <= 1e12, nhiều nhất 100 câu hỏi loại 4
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int T = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + T);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int q = seed <= 2 ? 100000 : (int)rnd(1, 100000);
    printf("%d\n", q);
    int c4 = 0;
    for (int i = 0; i < q; i++) {
        int t = (int)rnd(1, T);
        if (t == 4 && (c4 >= 100 || rnd(0, 99) >= (q > 1000 ? 1 : 30))) t = (int)rnd(1, min(T, 3));
        if (t == 4) c4++;
        ll x; int r = (int)rnd(0, 5);
        if (t == 4) { ll k = rnd(1, 1000000); x = r < 2 ? k * k : r == 2 ? 963761198400LL : rnd(1, 1000000000000LL); }     // chính phương, nhiều ước
        else if (r == 0) { x = rnd(1, 99999); ll p = 1; for (int z = (int)rnd(1, 6); z--; ) p *= 10; x *= p; }            // có số 0 ở cuối
        else if (r == 1) { string h = to_string(rnd(1, 999999)); string s = h + string(h.rbegin() + (rnd(0, 1) ? 1 : 0), h.rend()); x = stoll(s); }   // đối xứng
        else x = rnd(1, 1000000000000LL);
        printf("%d %lld\n", t, x);
    }
}
