// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 10^5.  2 <= L <= 6, từ gồm chữ thường, các từ trong từ điển khác nhau.
// Từ điển là một phần ngẫu nhiên của các từ trên bảng chữ cái nhỏ k chữ (đồ thị dày, đường đi dài vừa phải).
// seed 1: A, B đều trong từ điển, xa nhau;  2: A KHÔNG trong từ điển;  3: B KHÔNG trong từ điển (nhưng mọi từ kề B có);
// 4: từ điển thưa (nhiều thành phần, có thể -1);  5: A = B;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 8161);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 100000;
    int t = seed <= 5 ? seed : (int)rnd(6, 7);
    int L, k;
    if (g == 1) { L = rnd(3, 5); k = L == 3 ? 12 : L == 4 ? 6 : 4; }
    else { L = 6; k = 8; }                              // 8^6 = 262144 từ có thể
    ll tong = 1; for (int i = 0; i < L; i++) tong *= k;
    double ti = t == 4 ? 0.25 : seed <= 5 ? 0.5 : (double)rnd(30, 60) / 100;
    int n = min<ll>(MN, (ll)(tong * ti));
    auto chu = [&](ll x) { string s(L, 'a'); for (int i = L - 1; i >= 0; i--) { s[i] = 'a' + x % k; x /= k; } return s; };
    // chọn n mã khác nhau trong [0, tong)
    vector<ll> all(tong); iota(all.begin(), all.end(), 0);
    for (int i = 0; i < n; i++) swap(all[i], all[rnd(i, tong - 1)]);
    vector<string> w(n); for (int i = 0; i < n; i++) w[i] = chu(all[i]);
    string A = w[rnd(0, n - 1)], B = w[rnd(0, n - 1)];
    if (t == 1) { A = chu(0); B = chu(tong - 1); set<string> st(w.begin(), w.end()); if (!st.count(A)) w.push_back(A), n++; if (!st.count(B)) w.push_back(B), n++; while (n > MN) { int i = rnd(0, n - 1); if (w[i] != A && w[i] != B) { w.erase(w.begin() + i); n--; } } }
    if (t == 2) { A = chu(all[n + rnd(0, tong - n - 1)]); }
    if (t == 3) { B = chu(all[n + rnd(0, tong - n - 1)]); }
    if (t == 5) B = A;
    for (int i = n - 1; i > 0; i--) swap(w[i], w[rnd(0, i)]);
    string s = to_string(n) + " " + to_string(L) + "\n";
    for (auto& x : w) { s += x; s += '\n'; }
    s += A + "\n" + B + "\n";
    fputs(s.c_str(), stdout);
}
