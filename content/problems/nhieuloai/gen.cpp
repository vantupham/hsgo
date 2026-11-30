// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 10^6.
// seed 1: K ≈ N/2, nhiều loại (đếm lại từng nhóm rất chậm);  2: K nhỏ, ít loại, lặp theo chu kỳ;  3: K = N;
// còn lại: phần đầu ít loại, nhóm K món cuối toàn loại khác nhau, món đầu trùng loại món thứ hai của nhóm cuối; K = 1 thỉnh thoảng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 149);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 1000000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int k = seed == 1 ? n / 2 : seed == 2 ? (int)rnd(2, 10) : seed == 3 ? n : seed % 5 == 0 ? 1 : (int)rnd(1, max(1, n / (int)rnd(1, 50)));
    k = max(1, min(k, n));
    int V = seed == 1 ? 1000000 : seed == 2 ? 6 : seed == 3 ? (int)rnd(2, 1000) : max(1, k / 2);   // seed >= 4: phần đầu ít loại
    vector<int> a(n);
    for (int i = 0; i < n; i++) a[i] = seed == 2 ? 1 + i % V : (int)rnd(1, V);
    if (seed >= 4) {
        for (int i = max(0, n - k); i < n; i++) a[i] = 1000000 - (n - 1 - i);   // nhóm cuối toàn loại khác nhau: đáp án K
        if (n - k > 0 && k >= 2) a[0] = a[n - k + 1];   // món đầu trùng loại món thứ hai của nhóm cuối: lời giải bỏ nhầm phần tử
                                                       // (luôn giữ a[0], cửa sổ chỉ dài K − 1) chỉ đếm được K − 1 loại
    }
    printf("%d %d\n", n, k);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
