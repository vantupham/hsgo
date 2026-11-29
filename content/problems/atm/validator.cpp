// Cờ: --maxCmd --onlyGS --validR (mọi lệnh R đúng mệnh giá, <=5tr, không vượt hạn mức ngày) --maxG
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll maxCmd = 100000, maxG = 1000000000000LL; bool onlyGS = false, validR = false;
    for (int i = 1; i < argc; i++) { string f = argv[i]; if (f == "--onlyGS") onlyGS = true; else if (f == "--validR") validR = true;
        else if (i + 1 < argc) { ll v = atoll(argv[++i]); if (f == "--maxCmd") maxCmd = v; if (f == "--maxG") maxG = v; } }
    ll bal; if (scanf("%lld", &bal) != 1 || bal < 0 || bal > 1000000000) bad("Số dư ban đầu phải trong [0, 10^9]");
    char cmd[16]; ll cnt = 0, withdrawn = 0;
    while (scanf("%15s", cmd) == 1) {
        if (++cnt > maxCmd) bad("Quá nhiều lệnh");
        string c = cmd;
        if (c == "S") continue;
        if (c != "G" && c != "R") bad("Lệnh không hợp lệ: " + c);
        if (onlyGS && c == "R") bad("Subtask này không có lệnh R");
        ll x; if (scanf("%lld", &x) != 1 || x < 1) bad("Số tiền phải là số nguyên dương");
        if (c == "G") { if (x > maxG) bad("Số tiền gửi vượt giới hạn"); bal += x; continue; }
        if (x > 1000000000000LL) bad("Số tiền rút vượt giới hạn");
        bool ok = x % 50000 == 0 && x <= 5000000 && withdrawn + x <= 20000000;
        if (validR && !ok) bad("Subtask này mọi lệnh R đúng mệnh giá và không vượt hạn mức");
        if (ok && bal - x - 1100 >= 50000) { bal -= x + 1100; withdrawn += x; }
    }
    if (cnt == 0) bad("Cần ít nhất một lệnh");
}
