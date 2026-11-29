// Sinh test: gen <nhóm 1..4> <seed>  -> in dữ liệu ra stdout
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 7919u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int maxNM = g <= 2 ? 1000 : 100000;
    int m, n;
    vector<pair<int,int>> ppl;   // (ghét, thích)
    int kind = seed % 4;         // 0: chuỗi dài, 1: ngẫu nhiên, 2: nhiều kênh không ai ghét, 3: nhiều chu trình
    if (seed == 1) { m = maxNM; n = maxNM; } else { m = rnd(maxNM / 2, maxNM); n = rnd(maxNM / 2, maxNM); }
    if (g == 1) {
        // mỗi kênh bị ghét bởi tối đa 1 người
        n = min(n, m - (kind == 2 ? m / 3 : 1));
        vector<int> hated(m); iota(hated.begin(), hated.end(), 1); shuffle(hated.begin(), hated.end(), rng);
        if (kind == 0) { // chuỗi: c -> c+1 (đáp án dài), một phần cuối không ai ghét
            for (int i = 0; i < n; i++) ppl.push_back({i + 1, i + 2 <= m ? i + 2 : 1});
        } else {
            for (int i = 0; i < n; i++) { int b = hated[i], a; do a = rnd(1, m); while (a == b); ppl.push_back({b, a}); }
        }
    } else {
        if (kind == 0 || (g >= 3 && seed == 1)) {
            // Test chống lời giải O(N*M): đường đi rất dài và người ghét nằm CUỐI danh sách,
            // nên mỗi lần chuyển, cách duyệt từ đầu phải đi qua gần hết N người.
            bool cycle = (seed == 1);             // seed 1: chu trình 1 <-> 2, hai người ghét đứng cuối -> 10^10 với cách duyệt
            n = m;
            if (cycle) {
                for (int i = 0; i < n - 2; i++) ppl.push_back({rnd(3, m), rnd(1, m)});
                for (auto& x : ppl) if (x.first == x.second) x.second = x.first == m ? 3 : x.first + 1;
                ppl.push_back({1, 2});
                ppl.push_back({2, 1});
                goto done;
            }
            int len = m - 1;
            int noise = n - len;                  // người "thừa" ghét kênh m (chỉ khi không phải vòng tròn)
            for (int i = 0; i < noise; i++) ppl.push_back({m, rnd(1, m - 1)});
            vector<pair<int,int>> chain;
            for (int i = 1; i <= len; i++) chain.push_back({i, cycle ? i % m + 1 : i + 1});
            reverse(chain.begin(), chain.end());  // người ghét kênh 1 đứng cuối cùng
            for (auto& x : chain) ppl.push_back(x);
            if (!cycle) { // kênh m bị người "thừa" ghét -> chuyển về kênh nhỏ: bỏ người thừa để kênh m là điểm dừng
                ppl.erase(ppl.begin(), ppl.begin() + noise);
            }
        } else {
            int pool = kind == 2 ? max(2, m / 3) : m;
            for (int i = 0; i < n; i++) { int b = rnd(1, pool), a; do a = rnd(1, m); while (a == b); ppl.push_back({b, a}); }
            // nhiều chu trình ngắn c <-> c+1, đặt ở đầu danh sách để có hiệu lực
            if (kind == 3) for (int i = 0; 2 * i + 1 < min(n, 10); i++) { int c = rnd(1, m - 1); ppl[2 * i] = {c, c + 1}; ppl[2 * i + 1] = {c + 1, c}; }
        }
    }
done:
    n = ppl.size();
    printf("%d %d\n", n, m);
    for (auto [b, a] : ppl) printf("%d %d\n", b, a);
    int q = g == 4 ? (seed == 1 ? 100000 : rnd(1, 100000)) : 1;
    printf("%d\n", q);
    bool longPath = (g == 1 && kind == 0) || (g >= 2 && (kind == 0 || (g >= 3 && seed == 1)));
    for (int i = 0; i < q; i++) printf("%d\n", (longPath && i == 0) ? 1 : rnd(1, m));
}
