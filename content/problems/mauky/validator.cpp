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
    auto L = readLines(); if (L.size() < 2) bad("Thiếu dữ liệu");
    const string& p = L[0];
    if (p.empty() || p.size() > 100000) bad("Độ dài mẫu không hợp lệ");
    int stars = 0;
    for (char c : p) { if (c == '*') stars++; else if (c == '?') { if (has(argc, argv, "--noq")) bad("Subtask này mẫu không có ?"); } else if (c < 97 || c > 122) bad("Ký tự mẫu không hợp lệ"); }
    if (stars > 1) bad("Mẫu có nhiều nhất một dấu *");
    if (stars && has(argc, argv, "--nostar")) bad("Subtask này mẫu không có *");
    ll n = toNum(L[1], 1, 100000, "N");
    if ((ll)L.size() != n + 2) bad("Số từ không bằng N");
    ll total = 0;
    for (ll i = 2; i < n + 2; i++) { lowerWord(L[i], 1000000, "từ"); total += L[i].size(); }
    if (total > 1000000) bad("Tổng độ dài các từ vượt 10^6");
}
