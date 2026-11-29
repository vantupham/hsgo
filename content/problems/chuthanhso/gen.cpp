// gen <nhóm 1..3> <seed>.  N < 100 / 1000 / 1e9; in cách đọc của N (hàm docSo của bài docso).
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
vector<string> docBaChuSo(int v, bool du) {
    int a = v / 100, b = v / 10 % 10, c = v % 10;
    vector<string> w;
    bool coTram = du || a > 0;
    if (coTram) { w.push_back(CS[a]); w.push_back("trăm"); }
    if (b == 0) {
        if (c) { if (coTram) w.push_back("linh"); w.push_back(CS[c]); }
    } else if (b == 1) {
        w.push_back("mười");
        if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]);
    } else {
        w.push_back(CS[b]); w.push_back("mươi");
        if (c == 1) w.push_back("mốt"); else if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]);
    }
    return w;
}
string docSo(long long n) {
    if (n == 0) return "không";
    int lop[3] = {int(n / 1000000), int(n / 1000 % 1000), int(n % 1000)};
    const string ten[3] = {"triệu", "nghìn", ""};
    vector<string> w; bool dau = true;
    for (int i = 0; i < 3; i++) {
        if (lop[i] == 0) continue;
        for (auto& x : docBaChuSo(lop[i], !dau)) w.push_back(x);
        if (!ten[i].empty()) w.push_back(ten[i]);
        dau = false;
    }
    string r;
    for (auto& x : w) r += (r.empty() ? "" : " ") + x;
    return r;
}
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2166136261u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int M = g == 1 ? 100 : g == 2 ? 1000 : 1000000000;
    int q = seed <= 3 ? 1000 : rnd(1, 1000);
    auto lop = [&]() { int t = rnd(0, 7); return t == 0 ? 0 : t == 1 ? rnd(1, 9) : t == 2 ? rnd(10, 19) : t == 3 ? rnd(2, 9) * 10 + (rnd(0, 1) ? 1 : 5) : t == 4 ? rnd(1, 9) * 100 + rnd(0, 9) : rnd(0, 999); };
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        long long n;
        if (g == 3) n = (long long)lop() * 1000000 + lop() * 1000 + lop();
        else if (g == 2) n = lop();
        else n = lop() % 100;
        if (rnd(0, 9) == 0) n = rnd(0, M - 1);
        if (i == 0) n = M - 1;
        if (i == 1) n = 0;
        if (g == 1 && i < 100 && seed <= 2) n = i;                      // đủ 0..99
        printf("%s\n", docSo(n % M).c_str());
    }
}
