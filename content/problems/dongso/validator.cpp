// Cờ: --maxLines --maxV --simple (mỗi dòng >=1 số, đúng 1 dấu cách, không \r, không khoảng trắng thừa)
#include <bits/stdc++.h>
#include <regex>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll maxLines = 100000, maxV = 1000000000; bool simple = false;
    for (int i = 1; i < argc; i++) { string f = argv[i]; if (f == "--simple") simple = true; else if (i + 1 < argc) { ll v = atoll(argv[++i]); if (f == "--maxLines") maxLines = v; if (f == "--maxV") maxV = v; } }
    string all((istreambuf_iterator<char>(cin)), istreambuf_iterator<char>());
    if (all.empty()) bad("File rỗng");
    vector<string> lines; string cur;
    for (char c : all) { if (c == '\n') { lines.push_back(cur); cur.clear(); } else cur += c; }
    if (!cur.empty()) lines.push_back(cur);
    if ((ll)lines.size() > maxLines) bad("Quá nhiều dòng");
    ll total = 0;
    for (auto& l : lines) {
        string s = l;
        if (!s.empty() && s.back() == '\r') { if (simple) bad("Subtask này không có \\r"); s.pop_back(); }
        size_t i = 0; int cnt = 0;
        if (simple && (s.empty() || s[0] == ' ' || s.back() == ' ')) bad("Subtask này mỗi dòng có ít nhất một số, không có khoảng trắng thừa");
        while (i < s.size()) {
            size_t st = i;
            while (i < s.size() && (s[i] == ' ' || s[i] == '\t')) i++;
            if (simple && cnt > 0 && i - st != 1) bad("Subtask này các số cách nhau đúng 1 dấu cách");
            if (i >= s.size()) break;
            string tok;
            while (i < s.size() && s[i] != ' ' && s[i] != '\t') tok += s[i++];
            if (!regex_match(tok, regex("-?[0-9]{1,10}"))) bad("Số không hợp lệ: " + tok);
            ll v = stoll(tok); if (v < -maxV || v > maxV) bad("Giá trị vượt giới hạn: " + tok);
            cnt++; total++;
        }
    }
    if (total > 1000000) bad("Tổng số lượng số vượt 10^6");
}
