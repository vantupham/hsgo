// Cờ: --maxN --integer (chỉ điểm nguyên)
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 100000; bool integer = false;
    for (int i = 1; i < argc; i++) { string f = argv[i]; if (f == "--integer") integer = true; else if (f == "--maxN" && i + 1 < argc) maxN = atoll(argv[++i]); }
    long long n, k; if (scanf("%lld %lld", &n, &k) != 2 || n < 1 || n > maxN || k < 1 || k > 10) bad("Cần 1 ≤ N ≤ " + to_string(maxN) + ", 1 ≤ K ≤ 10");
    char b[64];
    for (long long i = 0; i < n * k; i++) {
        if (scanf("%63s", b) != 1) bad("Thiếu điểm");
        string s = b; size_t dot = s.find('.');
        string ip = s.substr(0, dot), fp = dot == string::npos ? "" : s.substr(dot + 1);
        if (ip.empty() || ip.size() > 2 || !all_of(ip.begin(), ip.end(), ::isdigit)) bad("Điểm không hợp lệ: " + s);
        if (dot != string::npos && (fp.size() != 1 || !isdigit(fp[0]))) bad("Điểm có tối đa 1 chữ số thập phân: " + s);
        if (integer && dot != string::npos) bad("Subtask này chỉ có điểm nguyên");
        int t = stoi(ip) * 10 + (fp.empty() ? 0 : fp[0] - '0');
        if (t > 100) bad("Điểm không quá 10");
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
