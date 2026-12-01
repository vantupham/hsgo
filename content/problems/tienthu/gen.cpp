// gen <nhóm 1..2> <seed>.  1: mỗi dãy N <= 1000;  2: tổng N <= 10^6.  T = 10 dãy, khoảng một nửa hợp lệ.
// Dãy hợp lệ: chọn khoá ngẫu nhiên đã sắp, dựng cây bằng cách chọn gốc ngẫu nhiên trong mỗi đoạn (dùng ngăn xếp, không đệ quy),
// in theo thứ tự trước. seed 1: cây dạng "dây" (gốc luôn ở đầu/cuối đoạn — cây cao N, chèn từng khoá là O(N²));
// 2: cây ngẫu nhiên; 3: cây lệch phải rồi trái xen kẽ; còn lại: trộn. Dãy không hợp lệ: đổi chỗ hai khoá, hoặc đổi một khoá
// của cây con phải thành giá trị nằm giữa tổ tiên xa và tổ tiên gần (cần cận dưới đúng để phát hiện).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 6577);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int T = 10, TOT = g == 1 ? 10000 : 1000000, MX = g == 1 ? 1000 : 1000000;
    string out = to_string(T) + "\n";
    for (int t = 0; t < T; t++) {
        int n = min(MX, seed <= 3 ? TOT / T : (int)rnd(1, TOT / T));
        set<ll> ks; while ((int)ks.size() < n) ks.insert(rnd(1, 1000000000) * 2);       // khoá chẵn: chừa chỗ cho số lẻ
        vector<ll> k(ks.begin(), ks.end()), pre;
        vector<pair<int, int>> st = {{0, n - 1}};
        int kieu = seed == 1 ? 1 : seed == 2 ? 2 : seed == 3 ? 3 : (int)rnd(1, 3);
        while (!st.empty()) {
            auto [l, r] = st.back(); st.pop_back();
            if (l > r) continue;
            int m = kieu == 1 ? (t % 2 ? l : r) : kieu == 2 ? (int)rnd(l, r) : ((l + r) % 2 ? l : r);
            pre.push_back(k[m]);
            st.push_back({m + 1, r}); st.push_back({l, m - 1});
        }
        int pha = t % 2;
        if (pha && n >= 3) {
            if (rnd(0, 1)) { int i = (int)rnd(0, n - 1), j = (int)rnd(0, n - 1); swap(pre[i], pre[j]); }
            else {   // lấy một vị trí i, đặt giá trị lẻ nằm ngay dưới một khoá đã xuất hiện trước đó và nhỏ hơn pre[i]
                int i = (int)rnd(1, n - 1); ll best = -1;
                for (int j = 0; j < i; j++) if (pre[j] < pre[i] && pre[j] > best) best = pre[j];
                if (best > 0) pre[i] = best - 1; else swap(pre[0], pre[n - 1]);
            }
        }
        out += to_string(n) + "\n";
        for (int i = 0; i < n; i++) out += to_string(pre[i]) + (i + 1 == n ? "\n" : " ");
    }
    fputs(out.c_str(), stdout);
}
