// gen <nhóm 1..2> <seed>.  1: R, C <= 10;  2: R, C <= 2000.  Ô (1, 1) và (R, C) không cấm.
// seed 1: ô cấm trên hàng đầu và cột đầu;  2: rất ít ô cấm (số đường cực lớn);  3: nhiều ô cấm, hay bị chặn (đáp án 0);
// 4: một bức tường có một khe;  còn lại: mật độ ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 10 : 2000;
    int R = seed <= 4 ? MX : (int)rnd(1, MX), C = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int p = t == 2 ? 1 : t == 3 ? 40 : t == 1 ? 8 : (int)rnd(0, g == 1 ? 30 : 10);
    vector<string> a(R, string(C, '.'));
    for (auto& s : a) for (auto& c : s) if ((int)rnd(1, 100) <= p) c = '#';
    if (t == 1) { if (C > 2) a[0][rnd(1, C - 2)] = '#'; if (R > 2) a[rnd(1, R - 2)][0] = '#'; }
    if (t == 4 && R > 2) { int r = (int)rnd(1, R - 2); for (int j = 0; j < C; j++) a[r][j] = '#'; a[r][rnd(0, C - 1)] = '.'; }
    a[0][0] = '.'; a[R - 1][C - 1] = '.';
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (auto& x : a) { s += x; s += '\n'; }
    fputs(s.c_str(), stdout);
}
