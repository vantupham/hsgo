// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.
// seed 1: ngẫu nhiên đều (đáp án dài, thường bắt đầu từ phiếu 1);  2: một đội áp đảo ở đầu rồi cân bằng ở cuối;
// 3: lệch hẳn về A (đáp án ngắn hoặc 0);  còn lại: trộn, có test toàn A và test cả xâu cân bằng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 71);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 5000 : 1000000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    if (seed % 5 == 4) n = max(2, n - n % 2);
    string s(n, 'A');
    for (int i = 0; i < n; i++) {
        if (seed == 1) s[i] = rnd(0, 1) ? 'A' : 'B';
        else if (seed == 2) s[i] = i < n / 3 ? (rnd(0, 9) ? 'B' : 'A') : (rnd(0, 1) ? 'A' : 'B');
        else if (seed == 3) s[i] = rnd(0, 9) ? 'A' : 'B';
        else if (seed % 5 == 0) s[i] = 'A';
        else if (seed % 5 == 4) s[i] = i < n / 2 ? 'A' : 'B';
        else s[i] = rnd(0, 99) < 40 + (int)(seed % 4) * 5 ? 'B' : 'A';
    }
    if (seed % 5 == 4)   // xáo trộn (Fisher–Yates tự viết, giống nhau trên mọi trình dịch): cả xâu cân bằng khi N chẵn,
        for (int i = n - 1; i > 0; i--) swap(s[i], s[rnd(0, i)]);   // đáp án N chỉ tìm được nhờ mốc p[0] = 0
    printf("%d\n%s\n", n, s.c_str());
}
