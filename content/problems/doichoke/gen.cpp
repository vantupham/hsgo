// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: A gồm các khối chữ a..z đã sắp, B là các khối theo thứ tự ngược (đáp án ≈ 1,2·10¹¹, vượt int);  2: chỉ 'a', 'b';  3: B là A xáo trộn, 26 loại;
// 4: B = A (đáp án 0) trừ vài cặp kề nhau bị đổi;  5: 'a', 'b', 'c', B đảo ngược;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 3011);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int sig = seed == 2 ? 2 : seed == 5 ? 3 : seed <= 4 ? 26 : (int)rnd(1, 26);
    string A(n, 'a');
    for (auto& c : A) c = char('a' + rnd(0, sig - 1));
    string B = A;
    if (seed == 1) { sort(A.begin(), A.end()); B = A; sort(B.rbegin(), B.rend()); }
    else if (seed == 5) reverse(B.begin(), B.end());
    else if (seed == 4) { for (int k = 0; k < n / 100 + 1 && n > 1; k++) { int i = (int)rnd(0, n - 2); swap(B[i], B[i + 1]); } }
    else for (int i = n - 1; i > 0; i--) swap(B[i], B[rnd(0, i)]);
    printf("%s\n%s\n", A.c_str(), B.c_str());
}
