// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: không tăng, có nhiều người cao bằng nhau (cách đi từng cặp không dừng sớm được: O(N²));  2: mọi người cao bằng
// nhau (đáp án N(N − 1)/2);  3: ngẫu nhiên lớn;  4: chiều cao trong [1, 3];  5: hình chữ V;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 5867);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> h(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) h[i] = V - (ll)(i / 3) * (V / n);
        else if (t == 2) h[i] = 170;
        else if (t == 3) h[i] = rnd(1, V);
        else if (t == 4) h[i] = rnd(1, 3);
        else h[i] = 1 + llabs((ll)i - n / 2) * (V / n);
    }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(h[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
