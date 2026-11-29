// Kiểm tra dữ liệu (stdin). Cờ: --maxRC <n> --maxM <m> --noStar
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    int maxRC = 500, maxM = 5000; bool noStar = false;
    for (int i = 1; i < argc; i++) {
        string f = argv[i];
        if (f == "--noStar") noStar = true;
        else if (f == "--maxRC" && i + 1 < argc) maxRC = atoi(argv[++i]);
        else if (f == "--maxM" && i + 1 < argc) maxM = atoi(argv[++i]);
    }
    int R, C, M;
    if (scanf("%d %d %d", &R, &C, &M) != 3) bad("Dòng đầu cần 3 số R C M");
    if (R < 1 || R > maxRC || C < 1 || C > maxRC) bad("R, C phải trong [1, " + to_string(maxRC) + "]");
    if (M < 1 || M > maxM) bad("M phải trong [1, " + to_string(maxM) + "]");
    static char buf[6000];
    for (int r = 0; r < R; r++) {
        if (scanf("%5999s", buf) != 1) bad("Thiếu dòng bản đồ " + to_string(r + 1));
        if ((int)strlen(buf) != C) bad("Dòng bản đồ " + to_string(r + 1) + " phải có đúng C ký tự");
        for (int c = 0; c < C; c++) if (buf[c] != '.' && buf[c] != '#') bad("Bản đồ chỉ gồm '.' và '#'");
    }
    if (scanf("%5999s", buf) != 1) bad("Thiếu dòng lệnh");
    if ((int)strlen(buf) != M) bad("Dòng lệnh phải có đúng M ký tự");
    for (int i = 0; i < M; i++) {
        char ch = buf[i];
        if (!strchr("LRUD*", ch)) bad("Lệnh chỉ gồm L, R, U, D, *");
        if (noStar && ch == '*') bad("Không được có ký tự '*'");
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
