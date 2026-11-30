// gen <nhóm 1..2> <seed>.  1: bảng trống;  2: có ô điền sẵn.
// Thường lấy một hoán vị ngẫu nhiên của 1..9 xếp vào bảng rồi tính các tổng (luôn có ít nhất một cách); seed chia hết cho 4:
// tổng ngẫu nhiên (thường không có cách nào). Nhóm 2: điền sẵn 1–4 ô lấy từ chính hoán vị đó.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 313);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int p[9]; iota(p, p + 9, 1);
    for (int i = 8; i > 0; i--) swap(p[i], p[rnd(0, i)]);
    int R[3], C[3];
    for (int i = 0; i < 3; i++) { R[i] = p[3 * i] + p[3 * i + 1] + p[3 * i + 2]; C[i] = p[i] + p[i + 3] + p[i + 6]; }
    if (seed % 4 == 0) for (int i = 0; i < 3; i++) { R[i] = (int)rnd(6, 24); C[i] = (int)rnd(6, 24); }
    int a[9] = {0};
    if (g == 2) { int k = (int)rnd(1, 4); for (int t = 0; t < k; t++) { int c = (int)rnd(0, 8); a[c] = p[c]; } }
    printf("%d %d %d\n%d %d %d\n", R[0], R[1], R[2], C[0], C[1], C[2]);
    for (int i = 0; i < 9; i++) printf("%d%c", a[i], i % 3 == 2 ? '\n' : ' ');
}
