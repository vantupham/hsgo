// gen <nhóm 1..2> <seed>.  1: R, C <= 10;  2: R, C <= 700.  Mỗi ô: −1 (đá) hoặc vàng 0..10^6; ô đầu và ô cuối không là đá.
// seed 1: kho vàng ở xa sau dải ô nghèo (nhìn một bước bị lừa);  2: nhiều đá, thường không tới được (−1);
// 3: đá chặn đường tắt có nhiều vàng phía sau;  4: không có đá;  còn lại: ngẫu nhiên, mật độ đá ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 10 : 700;
    int R = seed <= 4 ? MX : (int)rnd(1, MX), C = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll V = 1000000;
    vector<vector<ll>> a(R, vector<ll>(C));
    int p = t == 2 ? 45 : t == 4 ? 0 : t == 5 ? (int)rnd(0, 40) : 12;
    for (int i = 0; i < R; i++) for (int j = 0; j < C; j++) {
        if ((int)rnd(1, 100) <= p) { a[i][j] = -1; continue; }
        if (t == 1) a[i][j] = (i + j < (R + C) / 2) ? rnd(0, 10) : rnd(0, V);        // nửa đầu nghèo
        else if (t == 3) a[i][j] = (i > R / 2 && j > C / 2) ? rnd(V / 2, V) : rnd(0, V / 10);
        else a[i][j] = rnd(0, V);
    }
    if (t == 1) for (int j = 1; j < C; j++) if (a[0][j] >= 0) a[0][j] = rnd(11, 20);  // hàng đầu nhỉnh hơn một chút để mồi
    if (t == 3) for (int i = 1; i < R; i++) if (rnd(0, 1)) a[i][C / 2] = -1;
    a[0][0] = rnd(0, V); a[R - 1][C - 1] = rnd(0, V);
    string s = to_string(R) + " " + to_string(C) + "\n";
    for (int i = 0; i < R; i++) for (int j = 0; j < C; j++) { s += to_string(a[i][j]); s += j + 1 < C ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
