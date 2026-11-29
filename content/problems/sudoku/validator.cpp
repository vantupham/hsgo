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
bool rowsOk(const vector<string>& b) { for (auto& s : b) { string u = s; sort(u.begin(), u.end()); if (u != "123456789") return false; } return true; }
bool colsOk(const vector<string>& b) { for (int c = 0; c < 9; c++) { string u; for (int r = 0; r < 9; r++) u += b[r][c]; sort(u.begin(), u.end()); if (u != "123456789") return false; } return true; }
bool boxOk(const vector<string>& b) { for (int k = 0; k < 9; k++) { string u; for (int r = 0; r < 3; r++) for (int c = 0; c < 3; c++) u += b[k / 3 * 3 + r][k % 3 * 3 + c]; sort(u.begin(), u.end()); if (u != "123456789") return false; } return true; }
int main(int argc, char** argv) {
    auto L = readLines(); ll t = toNum(L[0], 1, 10000, "T");
    if ((ll)L.size() != 9 * t + 1) bad("Mỗi bảng gồm đúng 9 dòng");
    int lv = has(argc, argv, "--rows") ? 1 : has(argc, argv, "--rowscols") ? 2 : 3;
    for (ll i = 0; i < t; i++) {
        vector<string> b(L.begin() + 1 + 9 * i, L.begin() + 10 + 9 * i);
        for (auto& s : b) { if (s.size() != 9) bad("Mỗi dòng gồm 9 chữ số"); for (char c : s) if (c < 49 || c > 57) bad("Chỉ có chữ số 1..9"); }
        bool ok = rowsOk(b) && colsOk(b) && boxOk(b);
        if (!ok && lv == 1 && rowsOk(b)) bad("Subtask này bảng sai luôn có một hàng sai");
        if (!ok && lv == 2 && rowsOk(b) && colsOk(b)) bad("Subtask này bảng sai luôn có một hàng hoặc một cột sai");
    }
}
