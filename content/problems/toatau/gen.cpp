// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 10^6.
// Thứ tự làm được sinh bằng cách mô phỏng ngẫu nhiên đường tránh; thứ tự không làm được: đổi chỗ hai toa của một thứ tự
// làm được (thường thành không làm được). seed 1: làm được, đường tránh sâu;  2: đảo ngược hoàn toàn (N..1);
// 3: không làm được (đổi chỗ);  4: 1..N giữ nguyên;  5: không làm được — mẫu 3 1 2 cài vào giữa;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7333);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 8 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    vector<int> b; vector<int> st; int ke = 1;
    int pVao = seed == 1 ? 80 : (int)rnd(30, 70);
    while ((int)b.size() < n) {
        if (ke <= n && (st.empty() || (int)rnd(1, 100) <= pVao)) st.push_back(ke++);
        else { b.push_back(st.back()); st.pop_back(); }
    }
    if (seed == 2) { for (int i = 0; i < n; i++) b[i] = n - i; }
    if (seed == 4) { for (int i = 0; i < n; i++) b[i] = i + 1; }
    bool pha = seed == 3 || (seed > 5 && rnd(0, 1));
    if (pha && n >= 2) { int i = (int)rnd(0, n - 1), j = (int)rnd(0, n - 1); swap(b[i], b[j]); }
    if (seed == 5 && n >= 3) { int i = (int)rnd(0, n - 3); vector<int> t = {b[i], b[i + 1], b[i + 2]}; sort(t.begin(), t.end()); b[i] = t[2]; b[i + 1] = t[0]; b[i + 2] = t[1]; }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(b[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
