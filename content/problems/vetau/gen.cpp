// gen <nhóm 1..2> <seed>.  1: các ngày <= 365;  2: N <= 10^5, các ngày <= 10^9.  Ngày tăng ngặt.
// seed 1: đi dày từng cụm, vé dài có lợi;  2: các chuyến cách nhau đúng 7 hoặc 8 ngày (bẫy lệch cửa sổ);  3: rải rác, vé lẻ có lợi;
// 4: giá ngẫu nhiên;  còn lại: trộn.  Nhóm 2 thỉnh thoảng nghỉ dài (ngày cuối cỡ 10^8–10^9).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MD = g == 1 ? 365 : 1000000000;
    int MN = g == 1 ? 365 : 100000;
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int n = seed <= 4 ? (g == 1 ? (int)rnd(100, 300) : MN) : (int)rnd(1, MN);
    set<ll> st;
    ll x = rnd(1, g == 1 ? 10 : 1000);
    for (int it = 0; it < 4 * n && (int)st.size() < n && x <= MD; it++) {
        st.insert(x);
        if (t == 1) x += rnd(0, 5) ? rnd(1, 2) : rnd(20, g == 1 ? 40 : 2000);
        else if (t == 2) x += rnd(0, 1) ? 7 : 8;
        else if (t == 3) x += rnd(5, g == 1 ? 30 : 20000);
        else x += rnd(1, g == 1 ? 6 : 5000);
        if (g == 2 && rnd(1, 50) == 1) x += rnd(100000, 300000);   // nghỉ dài: ngày cuối rất lớn
    }
    if (st.empty()) st.insert(1);
    if (g == 2 && seed <= 6) { st.insert(rnd(max(*st.rbegin() + 1, 900000000LL), MD)); if ((int)st.size() > MN) st.erase(prev(prev(st.end()))); }   // chuyến cuối rất xa
    vector<ll> d(st.begin(), st.end());
    ll a = rnd(1, 100), b = rnd(a, 7 * a), c = rnd(b, 30 * a);
    if (t == 4) { a = rnd(1, 1000000000); b = rnd(1, 1000000000); c = rnd(1, 1000000000); }
    if (t == 2) { a = 10; b = 25; c = rnd(60, 200); }
    string s = to_string(d.size()) + " " + to_string(a) + " " + to_string(b) + " " + to_string(c) + "\n";
    for (size_t i = 0; i < d.size(); i++) { s += to_string(d[i]); s += i + 1 < d.size() ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
