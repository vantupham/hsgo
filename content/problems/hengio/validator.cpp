// Cờ: --maxT <t> --sameDay
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxT = 1000000000000000000LL; bool sameDay = false;
    for (int i = 1; i < argc; i++) { string f = argv[i]; if (f == "--sameDay") sameDay = true; else if (f == "--maxT" && i + 1 < argc) maxT = atoll(argv[++i]); }
    char t[64]; if (scanf("%63s", t) != 1) bad("Thiếu dòng giờ");
    if (strlen(t) != 8 || t[2] != ':' || t[5] != ':') bad("Giờ phải có dạng hh:mm:ss");
    for (int i : {0, 1, 3, 4, 6, 7}) if (!isdigit(t[i])) bad("Giờ phải có dạng hh:mm:ss");
    int h = atoi(t), m = atoi(t + 3), s = atoi(t + 6);
    if (h > 23 || m > 59 || s > 59) bad("Giờ không hợp lệ");
    long long T; if (scanf("%lld", &T) != 1 || T < 0 || T > maxT) bad("T phải trong [0, " + to_string(maxT) + "]");
    if (sameDay && h * 3600LL + m * 60 + s + T > 86399) bad("Kết quả phải còn trong cùng ngày");
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
