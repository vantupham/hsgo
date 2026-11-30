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
// Kiểm tra cú pháp bằng máy trạng thái (không đệ quy).
int main(int argc, char** argv) {
    bool khongNgoac = has(argc, argv, "--khongngoac");
    vector<string> L = readLines();
    if (L.size() != 1) bad("Phải có đúng một dòng");
    const string& s = L[0];
    if (s.empty() || s.size() > 1000000) bad("Độ dài nằm ngoài [1, 10^6]");
    bool canToanHang = true; long long sau = 0; size_t i = 0;
    while (i < s.size()) {
        char c = s[i];
        if (canToanHang) {
            if (c == '(') { if (khongNgoac) bad("Subtask này không có ngoặc"); sau++; i++; continue; }
            if (!isdigit((unsigned char)c)) bad("Thiếu toán hạng");
            size_t j = i; while (j < s.size() && isdigit((unsigned char)s[j])) j++;
            string so = s.substr(i, j - i);
            toNum(so, 0, 1000000000, "Số");
            i = j; canToanHang = false;
        } else {
            if (c == ')') { if (sau == 0) bad("Thừa ngoặc đóng"); sau--; i++; continue; }
            if (c != '+' && c != '-' && c != '*') bad("Ký tự không hợp lệ");
            i++; canToanHang = true;
        }
    }
    if (canToanHang) bad("Biểu thức kết thúc thiếu toán hạng");
    if (sau != 0) bad("Thiếu ngoặc đóng");
}
