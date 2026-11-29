#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
vector<string> readLines() {
    string all; int c; while ((c = getchar()) != EOF) { if (c == 13) bad("Không dùng ký tự \\r"); all += (char)c; }
    if (all.empty() || all.back() != 10) bad("Dữ liệu phải kết thúc bằng xuống dòng");
    vector<string> L; size_t st = 0;
    for (size_t i = 0; i < all.size(); i++) if (all[i] == 10) { L.push_back(all.substr(st, i - st)); st = i + 1; }
    return L;
}
vector<string> split(const string& s) {
    vector<string> r; string cur;
    for (size_t i = 0; i <= s.size(); i++) { if (i == s.size() || s[i] == 32) { if (cur.empty()) bad("Các phần tử cách nhau đúng một dấu cách"); r.push_back(cur); cur.clear(); } else cur += s[i]; }
    return r;
}
ll toNum(const string& s, ll lo, ll hi, const string& name) {
    if (s.empty() || s.size() > 19) bad(name + " không hợp lệ");
    size_t i = s[0] == 45 ? 1 : 0; if (i == s.size()) bad(name + " không hợp lệ");
    for (size_t j = i; j < s.size(); j++) if (!isdigit((unsigned char)s[j])) bad(name + " không phải số nguyên");
    if (s[i] == 48 && s.size() > i + 1) bad(name + " có số 0 ở đầu");
    ll x = stoll(s); if (x < lo || x > hi) bad(name + " = " + s + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x;
}
void lowerWord(const string& s, ll maxLen, const string& name) {
    if (s.empty() || (ll)s.size() > maxLen) bad("Độ dài " + name + " = " + to_string(s.size()) + " nằm ngoài [1, " + to_string(maxLen) + "]");
    for (char c : s) if (c < 97 || c > 122) bad(name + " chỉ gồm chữ cái thường");
}
int main(int argc, char** argv) {
    auto L = readLines(); if (L.size() != 1) bad("Dữ liệu gồm đúng một dòng");
    auto P = split(L[0]); if (P.size() != 3) bad("Dòng gồm a, b, X");
    ll a = toNum(P[0], 2, 36, "a"), b = toNum(P[1], 2, 36, "b");
    if (has(argc, argv, "--b210") && ((a != 2 && a != 10) || (b != 2 && b != 10))) bad("Subtask này chỉ có cơ số 2 và 10");
    const string& x = P[2];
    if (x.size() > 1 && x[0] == 48) bad("X có số 0 ở đầu");
    unsigned long long v = 0;
    for (char c : x) {
        int d = isdigit((unsigned char)c) ? c - 48 : (c >= 65 && c <= 90) ? c - 55 : -1;
        if (d < 0 || d >= a) bad("Chữ số không hợp lệ trong cơ số a");
        if (v > (1000000000000000000ull - d) / a) bad("Giá trị vượt 10^18");
        v = v * a + d;
    }
}
