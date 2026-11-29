// Thống kê văn bản — đọc toàn bộ file theo từng byte. '\r' và '\n' không tính là ký tự.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VANBAN.INP", "rb", stdin);
    freopen("VANBAN.OUT", "w", stdout);
    long long lines = 0, words = 0, chars = 0;
    bool inWord = false, lineHasContent = false;   // lineHasContent: dòng hiện tại đã bắt đầu (có ít nhất 1 byte trước '\n')
    int c;
    while ((c = getchar()) != EOF) {
        if (c == '\n') { lines++; lineHasContent = false; inWord = false; continue; }
        lineHasContent = true;
        if (c == '\r') continue;
        chars++;
        if (c == ' ' || c == '\t') inWord = false;
        else if (!inWord) { inWord = true; words++; }
    }
    if (lineHasContent) lines++;                    // dòng cuối không kết thúc bằng '\n'
    printf("%lld %lld %lld\n", lines, words, chars);
}
