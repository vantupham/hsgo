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
    bool k0 = has(argc, argv, "--k0"), nocarry = has(argc, argv, "--nocarry");
    auto L = readLines(); if (L.empty()) bad("Thiếu dòng Q");
    ll q = toNum(L[0], 1, 1000, "Q");
    if ((ll)L.size() != q + 1) bad("Cần đúng Q dòng sau dòng đầu");
    for (ll i = 1; i <= q; i++) {
        auto w = words(L[i]); if (w.size() != 2) bad("Mỗi dòng gồm X và K");
        const string& x = w[0];
        ll k = toNum(w[1], 0, 1000, "K");
        if (x.size() > 1000) bad("X quá 1000 ký tự");
        size_t p = x.find('.');
        string I = x.substr(0, p), F = p == string::npos ? "" : x.substr(p + 1);
        if (I.empty()) bad("X thiếu phần nguyên");
        if (p != string::npos && F.empty()) bad("Sau dấu chấm phải có chữ số");
        for (char c : I) if (!isdigit((unsigned char)c)) bad("Phần nguyên chỉ gồm chữ số");
        for (char c : F) if (!isdigit((unsigned char)c)) bad("Phần thập phân chỉ gồm chữ số");
        if (I.size() > 1 && I[0] == 48) bad("Phần nguyên có số 0 thừa ở đầu");
        if (k0) {
            if (k != 0) bad("Subtask này K = 0");
            if (I.size() > 9 || F.size() > 9) bad("Subtask này X < 10^9, không quá 9 chữ số thập phân");
        }
        if (nocarry) {
            string FF = F; if ((ll)FF.size() < k + 1) FF += string(k + 1 - FF.size(), '0');
            char last = k == 0 ? I.back() : FF[k - 1];
            if (FF[k] >= '5' && last == '9') bad("Subtask này không có trường hợp chữ số được tăng là 9");
        }
    }
}
