// Cờ: --minY <y> --maxY <y> --maxQ <q>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
bool leap(ll y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
int main(int argc, char** argv) {
    ll minY = 1, maxY = 1000000000, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]); if (f == "--minY") minY = v; if (f == "--maxY") maxY = v; if (f == "--maxQ") maxQ = v; }
    const int len[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    ll q; if (scanf("%lld", &q) != 1 || q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (ll i = 0; i < q; i++) {
        char t[64]; if (scanf("%63s", t) != 1) bad("Thiếu ngày");
        ll d, m, y; char c1, c2; int used = 0;
        if (sscanf(t, "%lld%c%lld%c%lld%n", &d, &c1, &m, &c2, &y, &used) != 5 || c1 != '/' || c2 != '/' || t[used] != 0) bad(string("Ngày phải có dạng dd/mm/yyyy: ") + t);
        if (y < minY || y > maxY) bad("Năm phải trong [" + to_string(minY) + ", " + to_string(maxY) + "]");
        if (m < 1 || m > 12) bad("Tháng không hợp lệ");
        if (d < 1 || d > len[m] + (m == 2 && leap(y))) bad(string("Ngày không tồn tại: ") + t);
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
