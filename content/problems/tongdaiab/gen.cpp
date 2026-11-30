// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  |a| <= 10^9.
// seed 1: B − A lớn (thử mọi độ dài là O(N²));  2: mọi số âm (đáp án âm);  3: A = B;  4: A lớn, nhiều số dương nhỏ xen số âm
// (đoạn ngắn hơn A có tổng lớn hơn);  5: A = 1, B = N;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6011);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    int A, B;
    if (t == 1) { A = (int)rnd(1, 10); B = n - (int)rnd(0, 10); }
    else if (t == 3) { A = B = (int)rnd(1, n); }
    else if (t == 4) { A = n / 3; B = (int)rnd(A, n); }
    else if (t == 5) { A = 1; B = n; }
    else { A = (int)rnd(1, n); B = (int)rnd(A, n); }
    if (B < A) B = A;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 2) a[i] = -rnd(1, V);
        else if (t == 4) a[i] = rnd(0, 9) ? rnd(-V, -V / 2) : rnd(V / 2, V);
        else a[i] = rnd(-V, V);
    }
    string s = to_string(n) + " " + to_string(A) + " " + to_string(B) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
