// Số La Mã — hai hàm ngược nhau.
//   toRoman: tham lam theo bảng 13 giá trị (gồm cả các cặp trừ CM, CD, XC, XL, IX, IV).
//   fromRoman: cộng giá trị từng ký tự; ký tự nào nhỏ hơn ký tự đứng ngay sau nó thì trừ.
#include <bits/stdc++.h>
using namespace std;
const int VAL[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
const string SYM[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
string toRoman(int n) {
    string r;
    for (int i = 0; i < 13; i++) while (n >= VAL[i]) { r += SYM[i]; n -= VAL[i]; }
    return r;
}
int giaTri(char c) {
    switch (c) { case 'I': return 1; case 'V': return 5; case 'X': return 10; case 'L': return 50;
                 case 'C': return 100; case 'D': return 500; default: return 1000; }
}
int fromRoman(const string& s) {
    int r = 0;
    for (size_t i = 0; i < s.size(); i++) {
        int v = giaTri(s[i]);
        if (i + 1 < s.size() && v < giaTri(s[i + 1])) r -= v; else r += v;
    }
    return r;
}
int main() {
    freopen("SOLAMA.INP", "r", stdin);
    freopen("SOLAMA.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int q; cin >> q;
    while (q--) {
        string s; cin >> s;
        if (isdigit((unsigned char)s[0])) cout << toRoman(stoi(s)) << "\n";
        else cout << fromRoman(s) << "\n";
    }
}
