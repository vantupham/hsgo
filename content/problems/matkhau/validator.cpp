// Cờ: --maxQ <q> --maxLen <độ dài một dòng> --maxTotal <tổng độ dài> --noSpace
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxQ = 100000, maxLen = 2000000, maxTotal = 2000000; bool noSpace = false;
    for (int i = 1; i < argc; i++) { string f = argv[i]; if (f == "--noSpace") { noSpace = true; continue; }
        if (i + 1 < argc) { long long v = atoll(argv[++i]); if (f == "--maxQ") maxQ = v; if (f == "--maxLen") maxLen = v; if (f == "--maxTotal") maxTotal = v; } }
    string line;
    if (!getline(cin, line)) bad("Thiếu dòng Q");
    if (!line.empty() && line.back() == '\r') line.pop_back();
    for (char c : line) if (!isdigit((unsigned char)c)) bad("Dòng đầu chỉ chứa số Q");
    if (line.empty() || line.size() > 7) bad("Q không hợp lệ");
    long long q = stoll(line), total = 0;
    if (q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (long long i = 0; i < q; i++) {
        if (!getline(cin, line)) bad("Thiếu mật khẩu thứ " + to_string(i + 1));
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) bad("Mật khẩu không được rỗng");
        if ((long long)line.size() > maxLen) bad("Mật khẩu quá dài");
        if (line.front() == ' ' || line.back() == ' ') bad("Mật khẩu không bắt đầu hay kết thúc bằng dấu cách");
        for (unsigned char c : line) { if (c < 32 || c > 126) bad("Chỉ dùng ký tự ASCII in được"); if (noSpace && c == ' ') bad("Subtask này không có dấu cách"); }
        total += line.size();
    }
    if (total > maxTotal) bad("Tổng độ dài vượt giới hạn");
    while (getline(cin, line)) { for (char c : line) if (!isspace((unsigned char)c)) bad("Thừa dữ liệu ở cuối"); }
}
