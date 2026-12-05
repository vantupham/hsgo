// gen <nhóm 1..2> <seed>.  1: Q <= 2000;  2: Q <= 2·10^5.  1 <= t, v <= 10^9.
// seed 1: nửa đầu toàn cập nhật (các mốc khác nhau), nửa sau toàn truy vấn;  2: thời điểm trong khoảng nhỏ, ghi đè nhiều;
// 3: truy vấn đúng vào các mốc đã có, xen cập nhật ghi đè;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    ll T = t == 2 ? max(5, q / 20) : 1000000000;
    vector<ll> moc;
    string s = to_string(q) + "\n";
    for (int k = 0; k < q; k++) {
        bool cap = t == 1 ? k < q / 2 : rnd(0, 99) < (t == 3 ? 40 : 50);
        if (cap) {
            ll tm = (t == 3 && !moc.empty() && rnd(0, 2) == 0) ? moc[rnd(0, (ll)moc.size() - 1)] : rnd(1, T);
            moc.push_back(tm);
            s += "1 " + to_string(tm) + " " + to_string(rnd(1, 1000000000)) + "\n";
        } else {
            ll tm;
            if (!moc.empty() && rnd(0, 99) < (t == 3 ? 70 : 25)) tm = moc[rnd(0, (ll)moc.size() - 1)];
            else tm = rnd(1, T);
            s += "2 " + to_string(tm) + "\n";
        }
    }
    fputs(s.c_str(), stdout);
}
