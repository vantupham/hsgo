// Subtask 1: không có ngoặc lồng nhau — bên trong mỗi cặp ngoặc chỉ có chữ cái.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAINENLONG.INP", "r", stdin);
    freopen("GIAINENLONG.OUT", "w", stdout);
    string s, out; cin >> s; size_t p = 0;
    while (p < s.size()) {
        if (!isdigit((unsigned char)s[p])) { out += s[p++]; continue; }
        long long k = 0; while (p < s.size() && isdigit((unsigned char)s[p])) k = k * 10 + (s[p++] - '0');
        p++; string seg; while (p < s.size() && s[p] != ']') seg += s[p++]; p++;
        for (long long i = 0; i < k; i++) out += seg;
    }
    cout << out << "\n";
}
