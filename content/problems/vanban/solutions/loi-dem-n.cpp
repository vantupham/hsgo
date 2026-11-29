// LỜI GIẢI SAI: số dòng = số ký tự '\n' (quên dòng cuối không có '\n'), và tính cả '\r' là ký tự.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VANBAN.INP", "rb", stdin);
    freopen("VANBAN.OUT", "w", stdout);
    long long lines = 0, words = 0, chars = 0; bool inWord = false; int c;
    while ((c = getchar()) != EOF) {
        if (c == '\n') { lines++; inWord = false; continue; }
        chars++;
        if (c == ' ' || c == '\t' || c == '\r') inWord = false; else if (!inWord) { inWord = true; words++; }
    }
    printf("%lld %lld %lld\n", lines, words, chars);
}
