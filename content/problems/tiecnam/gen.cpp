// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 2·10^5.  0 <= w_i <= 10^9; cấp trên p_i tuỳ ý (cây gốc 1, không nhất thiết p_i < i).
// seed 1: cây là một đường dài (đệ quy rất sâu), độ vui ngẫu nhiên;  2: cây ngẫu nhiên, tầng xen kẽ to nhỏ không đều;
// 3: hình sao;  4: cây nhị phân gần đầy;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(2, MX);
    int t = seed <= 4 ? seed : (int)rnd(2, 5);
    const ll A = 1000000000;
    vector<int> lab(n + 1);                      // đánh số lại ngẫu nhiên, giữ đỉnh 1 là gốc
    iota(lab.begin(), lab.end(), 0);
    for (int i = n; i > 2; i--) swap(lab[i], lab[rnd(2, i)]);
    vector<int> par(n + 1, 0);                    // theo nhãn tạm: đỉnh i (2..n) có cha < i
    for (int i = 2; i <= n; i++) {
        if (t == 1) par[i] = i - 1;
        else if (t == 3) par[i] = 1;
        else if (t == 4) par[i] = i / 2;
        else par[i] = (int)rnd(max(1, i - (int)rnd(1, 50)), i - 1);
    }
    vector<ll> w(n + 1);
    for (int i = 1; i <= n; i++) w[i] = t == 2 ? (rnd(0, 2) ? rnd(0, A / 10) : rnd(A / 2, A)) : rnd(0, A);
    vector<ll> ww(n + 1); vector<int> pp(n + 1, 0);
    for (int i = 1; i <= n; i++) { ww[lab[i]] = w[i]; if (i > 1) pp[lab[i]] = lab[par[i]]; }
    string s = to_string(n) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(ww[i]); s += i < n ? ' ' : '\n'; }
    for (int i = 2; i <= n; i++) { s += to_string(pp[i]); s += i < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
