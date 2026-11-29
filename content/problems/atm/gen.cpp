// gen <nhóm 1..3> <seed>.  1: chỉ G, S, <=100 lệnh;  2: có R hợp lệ về mệnh giá và hạn mức, <=1000 lệnh;  3: tổng quát, <=1e5 lệnh
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xE220A8397B1DCDAFull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int m = g == 1 ? 100 : g == 2 ? 1000 : (seed <= 2 ? 100000 : (int)rnd(1000, 100000));
    ll bal = rnd(0, g == 3 ? 1000000000LL : 3000000);
    printf("%lld\n", bal);
    ll withdrawn = 0;
    string out;
    int cmds = 0;
    for (int i = 0; cmds < m; i++) {
        int k = rnd(0, 9);
        cmds++;
        if (g == 1) k = k < 6 ? 0 : 9;
        if (k <= 2) {                                      // gửi
            ll x = g == 3 ? rnd(1, rnd(0, 3) ? 10000000 : 1000000000000LL) : rnd(1, 1000000);
            bal += x; out += "G " + to_string(x) + "\n";
        } else if (k <= 8) {                               // rút
            ll x;
            if (g == 2) {                                  // luôn đúng mệnh giá và không vượt hạn mức
                if (withdrawn + 50000 > 20000000) { out += "S\n"; continue; }
                if (rnd(0, 2) == 0 && cmds + 1 <= m) {
                    // Bẫy phí: đưa số dư về 50000*kk + r (r < 1100), rồi rút 50000*(kk-1):
                    // còn lại 50000 + r — đủ nếu quên phí, nhưng thiếu khi tính phí 1100.
                    ll kk = rnd(2, 60), r = rnd(0, 1099), target = 50000 * kk + r;
                    ll xx = 50000 * (kk - 1);
                    if (target > bal && xx <= 5000000 && withdrawn + xx <= 20000000) {
                        out += "G " + to_string(target - bal) + "\n"; bal = target;
                        out += "R " + to_string(xx) + "\n";        // bị từ chối: KHONG_DU
                        cmds++;
                        continue;
                    }
                }
                ll cap = min<ll>(5000000, 20000000 - withdrawn) / 50000;
                x = 50000 * rnd(1, cap);
                if (bal - x - 1100 >= 50000) { bal -= x + 1100; withdrawn += x; }
            } else {
                int t = rnd(0, 5);
                if (t == 0) x = rnd(1, 6000000);                                  // thường sai mệnh giá
                else if (t == 1) x = 50000 * rnd(101, 200);                       // vượt 5 triệu
                else if (t == 2) x = 50000 * rnd(1, 100);
                else if (t == 3) { x = (bal - 1100 - 50000) / 50000 * 50000; if (x <= 0 || x > 5000000) x = 50000 * rnd(1, 100); }  // vừa sát số dư
                else if (t == 4) x = ((bal - 1100 - 50000) / 50000 + 1) * 50000; // thiếu đúng một chút
                else x = 5000000;
                if (x <= 0) x = 50000;
                if (x > 1000000000000LL) x = 5000000;
                if (x % 50000 == 0 && x <= 5000000 && withdrawn + x <= 20000000 && bal - x - 1100 >= 50000) { bal -= x + 1100; withdrawn += x; }
            }
            out += "R " + to_string(x) + "\n";
        } else out += "S\n";
    }
    if (seed % 2 == 0 && !out.empty()) out.pop_back();     // dòng cuối không có '\n'
    fwrite(out.data(), 1, out.size(), stdout);
}
