// gen <nhóm 1..2> <seed>.  1: N <= 2000;  2: N <= 10^6.  1 <= |x| <= 10^9.
// seed 1: nửa đầu bay phải, nửa sau bay trái (va chạm dây chuyền — mô phỏng O(N²));  2: kích thước trong [1, 3] (nhiều cặp bằng
// nhau);  3: ngẫu nhiên;  4: toàn bay trái rồi toàn bay phải (không va chạm);  5: các cặp bằng nhau đối xứng (đáp án TRONG);
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3301);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 2000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 4);
    vector<ll> a(n);
    if (t == 5) { int k = n / 2; vector<ll> v(k); for (auto& x : v) x = rnd(1, V); for (int i = 0; i < k; i++) a[i] = v[i]; for (int i = 0; i < k; i++) a[k + i] = -v[k - 1 - i]; if (n % 2) a[n - 1] = -rnd(1, V); }
    else for (int i = 0; i < n; i++) {
        ll s = t == 2 ? rnd(1, 3) : rnd(1, V);
        bool phai = t == 1 ? i < n / 2 : t == 4 ? i >= n / 2 : rnd(0, 1);
        if (t == 1 && phai) s = V / 2 + rnd(0, V / 2);
        if (t == 1 && !phai) s = rnd(1, V / 2);
        a[i] = phai ? s : -s;
    }
    if (t == 1) a[n - 1] = -V;                        // thiên thạch cuối lớn nhất quét sạch mọi thứ: chuỗi va chạm dài
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
