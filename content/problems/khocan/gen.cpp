// gen <nhóm 1..2> <seed>.  1: Q <= 2000;  2: Q <= 3·10^5.  1 <= w <= 10^9; thao tác "-" luôn xuất một kiện đang có.
// seed 1: khối lượng ít giá trị (nhiều kiện trùng, hỏi đúng bằng);  2: kho lớn rồi hỏi nhiều (lời giải quét chậm);
// 3: ngẫu nhiên;  4: hỏi giá trị lớn hơn mọi kiện (-1);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 300000;
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    ll V = t == 1 ? 20 : 1000000000;
    vector<ll> co;                                  // các kiện đang có (để chọn kiện xuất)
    string s = to_string(q) + "\n";
    for (int i = 0; i < q; i++) {
        int k;
        if (t == 2) k = i < q / 2 ? 0 : (rnd(0, 9) ? 2 : 1);
        else { int r = (int)rnd(1, 100); k = r <= 50 ? 0 : r <= 65 ? 1 : 2; }   // nhập nhiều hơn xuất: kho lớn dần
        if (k == 1 && co.empty()) k = 0;
        if (k == 0) { ll w = rnd(1, V); co.push_back(w); s += "+ " + to_string(w) + "\n"; }
        else if (k == 1) { int j = (int)rnd(0, (int)co.size() - 1); s += "- " + to_string(co[j]) + "\n"; co[j] = co.back(); co.pop_back(); }
        else {
            ll w;
            if (t == 4 && rnd(0, 1)) w = rnd(V / 2, V);
            else if (!co.empty() && rnd(0, 1)) w = co[rnd(0, (int)co.size() - 1)];
            else w = rnd(1, V);
            s += "? " + to_string(w) + "\n";
        }
    }
    fputs(s.c_str(), stdout);
}
