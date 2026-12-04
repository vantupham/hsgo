// gen <nhóm 1..2> <seed>.  1: N <= 15;  2: N <= 5000.  Chữ cái thường.
// seed 1: bảng chữ nhỏ (a..c);  2: xâu đối xứng bị chèn nhiễu;  3: bảng chữ lớn;  4: một chữ cái;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : 5000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    string s(n, 'a');
    if (t == 1) for (auto& c : s) c = 'a' + rnd(0, 2);
    else if (t == 2) {
        int h = n / 2; string a(h, 'a'); for (auto& c : a) c = 'a' + rnd(0, 5);
        string b = a; reverse(b.begin(), b.end());
        string p = a + (n % 2 ? string(1, 'x') : "") + b;
        for (auto& c : p) if (rnd(1, 5) == 1) c = 'a' + rnd(0, 25);
        s = p;
    } else if (t == 3) for (auto& c : s) c = 'a' + rnd(0, 25);
    else if (t == 4) {}
    else { int k = (int)rnd(0, 25); for (auto& c : s) c = 'a' + rnd(0, k); }
    fputs((s + "\n").c_str(), stdout);
}
