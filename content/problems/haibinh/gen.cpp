// gen <nhóm 1..2> <seed>.  1: A, B <= 1000;  2: A, B <= 10^5.   Luôn 1 <= C <= max(A, B).
// seed 1–3: A, B lớn, nguyên tố cùng nhau, C là lượng nước cần NHIỀU thao tác nhất (tính bằng BFS ngay trong gen);
// 4: C không chia hết cho ƯCLN(A, B) (-1);  5: C chỉ đạt được ở bình lớn hơn, bình lớn là bình thứ hai;
// còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int A, B;
int ma(int a, int b) {
    if (a == 0) return b;
    if (a == A) return (B + 1) + b;
    if (b == 0) return 2 * (B + 1) + a;
    return 2 * (B + 1) + (A + 1) + a;
}
// dist[c] = số thao tác ít nhất để có c lít ở một bình (-1 nếu không được)
vector<int> bfs() {
    vector<int> d(2 * (A + 1) + 2 * (B + 1), -1), best(max(A, B) + 1, -1);
    vector<pair<int, int>> q{{0, 0}}; d[ma(0, 0)] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        auto [a, b] = q[h]; int du = d[ma(a, b)];
        if (best[a] < 0) best[a] = du;
        if (best[b] < 0) best[b] = du;
        int r12 = min(a, B - b), r21 = min(b, A - a);
        pair<int, int> ke[6] = {{A, b}, {a, B}, {0, b}, {a, 0}, {a - r12, b + r12}, {a + r21, b - r21}};
        for (auto& [x, y] : ke) { int id = ma(x, y); if (d[id] < 0) { d[id] = du + 1; q.push_back({x, y}); } }
    }
    return best;
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 8803);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 100000;
    int C;
    if (seed <= 3) {
        do { A = rnd(MX - MX / 20, MX); B = rnd(MX / 2, MX); } while (__gcd(A, B) != 1 || A == B);
        if (seed == 2) swap(A, B);
        vector<int> best = bfs();
        C = 1;
        for (int c = 1; c < (int)best.size(); c++) if (best[c] > best[C]) C = c;
    } else if (seed == 4) {
        int k = rnd(2, 9);
        A = k * rnd(MX / 20, MX / k); B = k * rnd(MX / 20, MX / k);
        do C = rnd(1, max(A, B)); while (C % k == 0);
    } else if (seed == 5) {
        A = rnd(MX / 10, MX / 2); B = rnd(MX / 2 + 1, MX);
        int gg = __gcd(A, B);
        C = rnd(A + 1, B); C -= C % gg; if (C <= A) C += gg;
    } else {
        A = rnd(1, MX); B = rnd(1, MX);
        if (rnd(0, 2)) { int gg = __gcd(A, B); C = rnd(1, max(A, B) / gg) * gg; }
        else C = rnd(1, max(A, B));
    }
    printf("%d %d %d\n", A, B, C);
}
