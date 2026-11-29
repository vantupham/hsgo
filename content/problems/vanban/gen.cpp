// gen <nhóm 1..2> <seed>.  1: dòng không rỗng, 1 dấu cách giữa các từ, kết thúc '\n';  2: tổng quát (<=1e6 byte)
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1597334677u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    auto word = [&]() { string w; int len = rnd(1, 10); for (int i = 0; i < len; i++) { int c = rnd(33, 126); w += (char)c; } return w; };
    int lines = g == 1 ? rnd(1, 100) : (seed <= 2 ? 40000 : rnd(1, 40000));
    bool crlf = g == 2 && seed % 2 == 0, lastNl = g == 1 || seed % 3 != 0;
    string out;
    for (int i = 0; i < lines; i++) {
        if (out.size() > 900000) { lines = i; break; }     // giữ file dưới 10^6 byte
        string l;
        int nw = g == 1 ? rnd(1, 8) : (rnd(0, 4) == 0 ? 0 : rnd(1, 8));
        if (g == 2 && rnd(0, 3) == 0) l += string(rnd(1, 3), rnd(0, 1) ? ' ' : '\t');
        for (int j = 0; j < nw; j++) { if (j) l += g == 1 ? string(" ") : string(rnd(1, 3), rnd(0, 3) ? ' ' : '\t'); l += word(); }
        if (g == 2 && nw == 0 && rnd(0, 1)) l += "  ";     // dòng chỉ có khoảng trắng
        if (g == 2 && rnd(0, 4) == 0) l += " ";
        out += l;
        out += crlf ? "\r\n" : "\n";
    }
    if (!lastNl && !out.empty()) { out.pop_back(); if (crlf && !out.empty() && out.back() == '\r') out.pop_back(); }
    if (g == 2 && seed == 3) out = "";                      // file rỗng
    fwrite(out.data(), 1, out.size(), stdout);
}
