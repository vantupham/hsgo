// Cờ: --maxN --types <chuỗi loại xe cho phép>
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 100000; string types = "MDO";
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; if (f == "--maxN") maxN = atoll(argv[i + 1]); if (f == "--types") types = argv[i + 1]; }
    long long n; if (scanf("%lld", &n) != 1 || n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    for (long long i = 0; i < n; i++) {
        char t[8], a[16], b[16];
        if (scanf("%7s %15s %15s", t, a, b) != 3) bad("Mỗi dòng cần: loại giờ_vào giờ_ra");
        if (strlen(t) != 1 || types.find(t[0]) == string::npos) bad(string("Loại xe không hợp lệ: ") + t);
        auto parse = [&](const char* s) { if (strlen(s) != 5 || s[2] != ':' || !isdigit(s[0]) || !isdigit(s[1]) || !isdigit(s[3]) || !isdigit(s[4])) bad(string("Giờ phải dạng hh:mm: ") + s);
            int h = atoi(s), m = atoi(s + 3); if (h > 23 || m > 59) bad(string("Giờ không hợp lệ: ") + s); return h * 60 + m; };
        if (parse(a) >= parse(b)) bad("Giờ vào phải trước giờ ra");
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
