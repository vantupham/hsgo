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
vector<string> words(const string& s) { vector<string> r; string cur; for (size_t i = 0; i <= s.size(); i++) { if (i == s.size() || s[i] == 32) { if (cur.empty()) bad("Các phần tử cách nhau đúng một dấu cách"); r.push_back(cur); cur.clear(); } else cur += s[i]; } return r; }
int main(int argc, char** argv) {
    bool s1 = has(argc, argv, "--finite"), s2 = has(argc, argv, "--pure");
    auto L = readLines(); if (L.empty()) bad("Thiếu dòng Q");
    ll q = toNum(L[0], 1, 1000, "Q");
    if ((ll)L.size() != q + 1) bad("Cần đúng Q dòng sau dòng đầu");
    ll tong = 0;
    for (ll i = 1; i <= q; i++) {
        auto w = words(L[i]); if (w.size() != 2) bad("Mỗi dòng gồm a và b");
        toNum(w[0], 0, 1000000000, "a"); ll b = toNum(w[1], 1, 1000000, "b");
        tong += b;
        if (s1) { ll x = b; while (x % 2 == 0) x /= 2; while (x % 5 == 0) x /= 5; if (x != 1) bad("Subtask này b chỉ có ước nguyên tố 2 và 5"); }
        if (s2 && (b % 2 == 0 || b % 5 == 0)) bad("Subtask này b không chia hết cho 2 và 5");
    }
    if (tong > 2000000) bad("Tổng các b vượt 2·10^6");
}
