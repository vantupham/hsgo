// gen <nhóm 1..2> <seed>.  1: N, Q <= 2000;  2: N, Q <= 2·10^5.
// Xâu dựng từ nửa đối xứng để nhiều đoạn trả lời CO; bảng chữ cái nhỏ (2–3 chữ) hoặc đủ 26 chữ.
// seed 1: câu hỏi dài (duyệt chậm);  2: bảng chữ 2 chữ;  3: đủ 26 chữ ngẫu nhiên;  còn lại: trộn, nhiều đoạn độ dài lẻ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 113);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M), q = seed <= 3 ? M : (int)rnd(1, M);
    int A = seed == 2 ? 2 : seed == 3 ? 26 : (int)rnd(1, 4) == 1 ? 26 : (int)rnd(1, 3);
    string s(n, 'a');
    for (int i = 0; i < n; i++) s[i] = char('a' + rnd(0, A - 1));
    // chèn các khối đối xứng: khối X + (chữ giữa) + đảo(X)
    for (int b = 0; b < n / 20; b++) {
        int len = (int)rnd(1, 15), p = (int)rnd(0, n - 1);
        for (int k = 0; k < len && p + 2 * len < n; k++) s[p + 2 * len - k] = s[p + k];
    }
    printf("%d %d\n%s\n", n, q, s.c_str());
    for (int k = 0; k < q; k++) {
        int l, r;
        if (seed == 1 || rnd(0, 2) == 0) { l = (int)rnd(1, max(1, n / 20)); r = (int)rnd(max(l, n - n / 20), n); }
        else { l = (int)rnd(1, n); int len = (int)rnd(0, 40); r = min(n, l + len); }
        printf("%d %d\n", l, r);
    }
}
