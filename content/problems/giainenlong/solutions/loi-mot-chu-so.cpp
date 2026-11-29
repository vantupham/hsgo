// LỜI GIẢI SAI: số lặp chỉ lấy chữ số đầu tiên (12[a] thành a thay vì 12 chữ a).
#include <bits/stdc++.h>
using namespace std;
string s, out; size_t p = 0;
void parse() {
    while (p < s.size() && s[p] != ']') {
        if (islower((unsigned char)s[p])) { out += s[p++]; continue; }
        long long k = s[p] - '0'; while (isdigit((unsigned char)s[p])) p++;
        p++; size_t st = out.size(); parse(); p++; string seg = out.substr(st); for (long long i = 1; i < k; i++) out += seg;
    }
}
int main() {
    freopen("GIAINENLONG.INP", "r", stdin);
    freopen("GIAINENLONG.OUT", "w", stdout);
    cin >> s; parse(); cout << out << "\n";
}
