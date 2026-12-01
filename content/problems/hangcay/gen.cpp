// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 10^6.  Chiều cao là một hoán vị của 1..N.
// seed 1: cây cao nhất đứng đầu, sau đó tăng dần (bị đốn từng cây một, N − 1 lượt — mô phỏng là O(N²));  2: các khối tăng dần
// nằm sau những cây cao;  3: ngẫu nhiên;  4: giảm dần (1 lượt);  5: tăng dần (0 lượt);  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3797);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 3);
    vector<int> a(n);
    if (t == 1) { a[0] = n; for (int i = 1; i < n; i++) a[i] = i; }
    else if (t == 2) {
        int cao = n, thap = 1, i = 0;
        while (i < n) { a[i++] = cao--; int L = (int)rnd(1, 50); for (int k = 0; k < L && i < n; k++) a[i++] = thap++; }
        // thap và cao có thể chạm nhau: đảm bảo là hoán vị bằng cách nén giá trị
        vector<int> idx(n); iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int x, int y) { return a[x] < a[y] || (a[x] == a[y] && x < y); });
        for (int r = 0; r < n; r++) a[idx[r]] = r + 1;
    }
    else if (t == 4) { for (int i = 0; i < n; i++) a[i] = n - i; }
    else if (t == 5) { for (int i = 0; i < n; i++) a[i] = i + 1; }
    else { iota(a.begin(), a.end(), 1); for (int i = n - 1; i > 0; i--) swap(a[i], a[rnd(0, i)]); }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
