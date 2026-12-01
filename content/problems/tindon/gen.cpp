// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 2*10^5.
// seed 1: một đuôi qua gần hết các bạn rồi vào vòng độ dài 1 (mô phỏng từng bạn mất cỡ N²/2 bước);
// 2: hoán vị (mọi bạn nằm trên vòng);  3: đuôi dài + vòng dài + nhiều nhánh cây nhỏ;  4: hàm ngẫu nhiên;
// 5: hai đuôi dài vào cùng một vòng nhỏ;  còn lại: vài "ρ" ngẫu nhiên có cây mọc vào đuôi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6007);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 2000 : 200000;
    int n = seed <= 5 ? MN : (int)rnd(1, MN);
    int t = seed <= 5 ? seed : 6;
    vector<int> p(n); iota(p.begin(), p.end(), 1);
    for (int i = n - 1; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    vector<int> f(n + 1);
    // dựng trên chỉ số 0..n-1 rồi đổi tên bằng p
    vector<int> h(n);
    auto rho = [&](int lo, int hi, int vong) {     // p[lo..hi): đuôi lo..hi-vong-1, vòng hi-vong..hi-1
        for (int i = lo; i < hi - 1; i++) h[i] = i + 1;
        h[hi - 1] = hi - vong;
    };
    if (t == 1) { rho(0, n, 1); }
    else if (t == 2) { for (int i = 0; i < n; i++) h[i] = i; for (int i = n - 1; i > 0; i--) swap(h[i], h[rnd(0, i)]); }
    else if (t == 3) { int m = n - n / 3; rho(0, m, m / 2); for (int i = m; i < n; i++) h[i] = rnd(0, i - 1); }
    else if (t == 4) { for (int i = 0; i < n; i++) h[i] = rnd(0, n - 1); }
    else if (t == 5) { int v = 3, a = (n - v) / 2; for (int i = 0; i < a - 1; i++) h[i] = i + 1; h[a - 1] = n - v; for (int i = a; i < n - v - 1; i++) h[i] = i + 1; if (n - v - 1 >= a) h[n - v - 1] = n - v; for (int i = n - v; i < n; i++) h[i] = i + 1 < n ? i + 1 : n - v; }
    else {
        int k = rnd(1, 6), i = 0;
        int tree = rnd(0, n / 3);
        int m = n - tree;
        for (int c = 0; c < k && i < m; c++) { int end = c == k - 1 ? m : min(m, i + (int)rnd(1, m / k + 1)); int len = end - i; rho(i, end, (int)rnd(1, len)); i = end; }
        for (int j = m; j < n; j++) h[j] = rnd(0, j - 1);
    }
    for (int i = 0; i < n; i++) f[p[i]] = p[h[i]];
    string s = to_string(n) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(f[i]); s += i < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
