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
vector<string> words(const string& s) { vector<string> r; string cur; for (size_t i = 0; i <= s.size(); i++) { if (i == s.size() || s[i] == 32) { if (cur.empty()) bad("Các phần tử cách nhau đúng một dấu cách"); r.push_back(cur); cur.clear(); } else cur += s[i]; } return r; }
int main(int argc, char** argv) {
    auto L = readLines(); auto h = words(L[0]); if (h.size() != 2) bad("Dòng đầu: M K");
    ll m = toNum(h[0], 1, 1000, "M"), k = toNum(h[1], 1, 100, "K"); bool s1 = has(argc, argv, "--simple");
    if (s1 && m != 1) bad("Subtask này M = 1");
    if ((ll)L.size() < m + 2) bad("Thiếu dữ liệu");
    set<string> ma;
    auto chk = [&](const string& s, bool blank) { if ((ll)s.size() != k) bad("Độ dài đáp án phải bằng K"); for (char c : s) if (!(c >= 65 && c <= 68) && !(blank && c == 46)) bad("Ký tự đáp án không hợp lệ"); };
    for (ll i = 1; i <= m; i++) { auto w = words(L[i]); if (w.size() != 2) bad("Mỗi mã đề: mã và đáp án"); if (!ma.insert(w[0]).second) bad("Mã đề trùng"); chk(w[1], false); }
    ll n = toNum(L[m + 1], 1, 100000, "N"); if ((ll)L.size() != m + 2 + n) bad("Số bài làm không bằng N");
    for (ll i = m + 2; i < m + 2 + n; i++) { auto w = words(L[i]); if (w.size() != 2 || !ma.count(w[0])) bad("Bài làm có mã đề không tồn tại"); chk(w[1], !s1); }
}
