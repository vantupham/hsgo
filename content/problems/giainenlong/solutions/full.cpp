// Giải nén lồng nhau — đệ quy theo cấu trúc: dãy := (chữ cái | số '[' dãy ']')*.
// Gặp k[…]: ghi nhớ vị trí bắt đầu st trong kết quả, giải nén phần bên trong (đệ quy) vào kết quả,
// rồi chép đoạn từ st thêm k − 1 lần nữa.
#include <bits/stdc++.h>
using namespace std;
string s, out;
size_t p = 0;
void parse() {
    while (p < s.size() && s[p] != ']') {
        if (islower((unsigned char)s[p])) { out += s[p++]; continue; }
        long long k = 0;
        while (isdigit((unsigned char)s[p])) k = k * 10 + (s[p++] - '0');
        p++;                                            // bỏ '['
        size_t st = out.size();
        parse();
        p++;                                            // bỏ ']'
        string seg = out.substr(st);
        for (long long i = 1; i < k; i++) out += seg;
    }
}
int main() {
    freopen("GIAINENLONG.INP", "r", stdin);
    freopen("GIAINENLONG.OUT", "w", stdout);
    cin >> s;
    parse();
    cout << out << "\n";
}
