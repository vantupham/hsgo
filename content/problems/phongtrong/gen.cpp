// gen <nhóm 1..2> <seed>.  1: Q <= 3000;  2: Q <= 10^6.  "- r" luôn trả một phòng đang có khách.
// seed 1: nhận nửa số thao tác, rồi xen kẽ trả phòng số lớn nhất và nhận lại (quét từ phòng 1 rất lâu);  2: trả phòng theo thứ tự giảm dần;
// 3: ngẫu nhiên;  4: trả hết rồi nhận lại;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 1000000;
    int q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    set<int> tra; int cnt = 0;
    vector<int> co;                                  // các phòng đang có khách (để chọn phòng trả)
    vector<int> vt(1, -1);                           // vị trí trong co
    string s = to_string(q) + "\n";
    auto nhan = [&]() { int p; if (!tra.empty()) { p = *tra.begin(); tra.erase(tra.begin()); } else { p = ++cnt; vt.push_back(-1); } vt[p] = co.size(); co.push_back(p); s += "+\n"; };
    auto traP = [&](int p) { int j = vt[p]; co[j] = co.back(); vt[co[j]] = j; co.pop_back(); vt[p] = -1; tra.insert(p); s += "- " + to_string(p) + "\n"; };
    for (int i = 0; i < q; i++) {
        bool themMoi;
        if (t == 1) themMoi = i < q / 2 || co.empty() || i % 2 == 0;
        else if (t == 4) themMoi = (i / max(1, q / 6)) % 2 == 0 || co.empty();
        else themMoi = co.empty() || rnd(0, 2) > 0;
        if (themMoi) nhan();
        else {
            int p;
            if (t == 1) p = vt[cnt] >= 0 ? cnt : co[rnd(0, (int)co.size() - 1)];   // phòng số lớn nhất: khách sau phải quét gần hết
            else if (t == 2) p = *max_element(co.end() - min<int>(co.size(), 5), co.end());
            else p = co[rnd(0, (int)co.size() - 1)];
            traP(p);
        }
    }
    fputs(s.c_str(), stdout);
}
