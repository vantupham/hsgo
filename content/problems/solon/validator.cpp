// Cờ: --maxLen --maxK --max18 (N <= 1e18)
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
static char buf[1000010];
int main(int argc, char** argv) {
    ll maxLen = 1000000, maxK = 1000000000000000000LL; bool max18 = false;
    for (int i = 1; i < argc; i++) { string f = argv[i]; if (f == "--max18") max18 = true; else if (i + 1 < argc) { ll v = atoll(argv[++i]); if (f == "--maxLen") maxLen = v; if (f == "--maxK") maxK = v; } }
    if (scanf("%1000005s", buf) != 1) bad("Thiếu N");
    string s = buf;
    if ((ll)s.size() > maxLen) bad("N quá dài");
    for (char c : s) if (!isdigit(c)) bad("N chỉ gồm chữ số");
    if (s.size() > 1 && s[0] == '0') bad("N không có chữ số 0 ở đầu");
    if (max18 && (s.size() > 19 || (s.size() == 19 && s > "1000000000000000000"))) bad("N phải ≤ 10^18");
    ll q; if (scanf("%lld", &q) != 1 || q < 1 || q > 10) bad("Q phải trong [1, 10]");
    for (ll i = 0; i < q; i++) { ll k; if (scanf("%lld", &k) != 1 || k < 1 || k > maxK) bad("K phải trong [1, " + to_string(maxK) + "]"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
