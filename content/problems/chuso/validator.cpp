// Cờ: --maxLen <số chữ số> --max <giá trị tối đa, dạng số>
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
bool lessEq(const string& a, const string& b) { return a.size() != b.size() ? a.size() < b.size() : a <= b; }
int main(int argc, char** argv) {
    size_t maxLen = 100000; string mx;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; if (f == "--maxLen") maxLen = atoi(argv[i + 1]); if (f == "--max") mx = argv[i + 1]; }
    static char buf[200005];
    if (scanf("%200000s", buf) != 1) bad("Thiếu N");
    string s = buf;
    if (s.size() > maxLen) bad("N có quá nhiều chữ số");
    for (char c : s) if (!isdigit(c)) bad("N chỉ gồm chữ số");
    if (s.size() > 1 && s[0] == '0') bad("N không được có chữ số 0 ở đầu");
    if (!mx.empty() && !lessEq(s, mx)) bad("N vượt quá " + mx);
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
