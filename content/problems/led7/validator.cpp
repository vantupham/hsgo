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
ll rdv(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
void tailEOF() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
int main(int argc, char** argv) {
    const string MAU[10] = {"####.##.##.####", "..#..#..#..#..#", "###..#####..###", "###..####..####", "#.##.####..#..#",
                            "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};
    auto L = readLines(); if (L.size() != 6) bad("Dữ liệu gồm 6 dòng");
    ll k = toNum(L[0], 1, flag(argc, argv, "--maxK", 10000), "K");
    for (int r = 1; r <= 5; r++) { if ((ll)L[r].size() != 4 * k - 1) bad("Mỗi dòng dài đúng 4K - 1 ký tự");
        for (size_t c = 0; c < L[r].size(); c++) { char x = L[r][c]; if (x != 35 && x != 46) bad("Chỉ có # và ."); if (c % 4 == 3 && x != 46) bad("Cột ngăn cách phải là ."); } }
    if (has(argc, argv, "--valid")) for (ll i = 0; i < k; i++) { string s; for (int r = 1; r <= 5; r++) s += L[r].substr(4 * i, 3); bool ok = false; for (auto& m : MAU) if (m == s) ok = true; if (!ok) bad("Subtask này mọi chữ số đều hiển thị đúng"); }
}
