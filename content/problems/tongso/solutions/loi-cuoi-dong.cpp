// LỜI GIẢI SAI: chỉ kết thúc một số khi gặp ký tự không phải chữ số — số nằm ở cuối dòng bị bỏ sót.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TONGSO.INP", "r", stdin);
    freopen("TONGSO.OUT", "w", stdout);
    string s; getline(cin, s); long long cnt = 0, sum = 0, cur = 0; bool in = false;
    for (char c : s) { if (isdigit((unsigned char)c)) { cur = cur * 10 + (c - '0'); in = true; } else if (in) { cnt++; sum += cur; cur = 0; in = false; } }
    cout << cnt << "\n" << sum << "\n";
}
