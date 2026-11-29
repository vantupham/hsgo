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
string s; size_t p = 0; bool flat; int maxD = 0;
ll parse(int depth) {
    if (depth > 100) bad("Độ sâu lồng nhau vượt 100");
    maxD = max(maxD, depth);
    ll len = 0;
    while (p < s.size() && s[p] != 93) {
        if (s[p] >= 97 && s[p] <= 122) { p++; len++; }
        else if (isdigit((unsigned char)s[p])) {
            size_t j = p; while (j < s.size() && isdigit((unsigned char)s[j])) j++;
            ll k = toNum(s.substr(p, j - p), 1, 1000000, "số lặp"); p = j;
            if (p >= s.size() || s[p] != 91) bad("Sau số lặp phải là [");
            p++;
            if (flat && depth >= 1) bad("Subtask này không có ngoặc lồng nhau");
            size_t before = p; ll in = parse(depth + 1);
            if (p == before) bad("Trong ngoặc không được rỗng");
            if (p >= s.size()) bad("Thiếu ]");
            p++;
            len += min<ll>(k * in, 2000000);
        } else bad("Ký tự không hợp lệ");
        if (len > 1000000) bad("Xâu giải nén dài quá 10^6");
    }
    return len;
}
int main(int argc, char** argv) {
    auto L = readLines(); if (L.size() != 1) bad("Dữ liệu gồm đúng một dòng");
    s = L[0]; flat = has(argc, argv, "--flat");
    if (s.empty() || s.size() > 1000000) bad("Độ dài không hợp lệ");
    parse(0);
    if (p != s.size()) bad("Thừa dấu ]");
}
