// gen <nhóm 1..2> <seed>.  1: N <= 15;  2: N <= 10^6.  Chữ cái thường.
// seed 1: đủ 26 chữ, ngẫu nhiên;  2: chữ lớn xuất hiện nhiều lần rải rác, chữ nhỏ ở cuối;  3: bảng chữ nhỏ (a..c), nhiều lặp;
// 4: các chữ chỉ xuất hiện một lần ở đầu xen lẫn chữ lặp;  còn lại: ngẫu nhiên với bảng chữ ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : 1000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(5, 6);
    string s(n, 'a');
    if (t == 1) for (auto& c : s) c = 'a' + rnd(0, 25);
    else if (t == 2) { for (int i = 0; i < n; i++) s[i] = i >= n - n / 5 ? 'a' + rnd(0, 5) : 'a' + rnd(6, 25); }
    else if (t == 3) for (auto& c : s) c = 'a' + rnd(0, 2);
    else if (t == 4) { for (auto& c : s) c = 'a' + rnd(0, 9); for (int i = 0; i < min(n, 8); i++) s[i] = 'z' - i; }
    else { int k = (int)rnd(1, 25); for (auto& c : s) c = 'a' + rnd(0, k); }
    fputs((s + "\n").c_str(), stdout);
}
