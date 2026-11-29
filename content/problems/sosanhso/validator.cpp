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
    auto L = readLines(); if (L.size() != 2) bad("Dữ liệu gồm đúng hai dòng");
    bool ll18 = has(argc, argv, "--ll"), nonneg = has(argc, argv, "--nonneg");
    for (auto& s : L) {
        size_t i = s[0] == 45 ? 1 : 0;
        if (s.size() - i < 1 || s.size() > 1000001) bad("Độ dài số không hợp lệ");
        for (size_t j = i; j < s.size(); j++) if (!isdigit((unsigned char)s[j])) bad("Chỉ có chữ số và dấu trừ ở đầu");
        if ((ll18 || nonneg) && s[i] == 48 && s.size() > i + 1) bad("Subtask này không có số 0 ở đầu");
        if ((ll18 || nonneg) && i == 1 && s == "-0") bad("Subtask này không có -0");
        if (ll18 && s.size() - i > 18) bad("Subtask này số có tối đa 18 chữ số");
        if (nonneg && i == 1) bad("Subtask này không có số âm");
    }
}
