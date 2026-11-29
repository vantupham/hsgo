// Tổng các số trong văn bản — mỗi dãy chữ số liên tiếp dài nhất là một số.
// Duyệt từng ký tự: gặp chữ số thì cộng dồn vào cur; gặp ký tự khác thì kết thúc số đang đọc (nếu có).
// Cuối dòng cũng kết thúc số đang đọc.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TONGSO.INP", "r", stdin);
    freopen("TONGSO.OUT", "w", stdout);
    string s; getline(cin, s);
    long long cnt = 0, sum = 0, cur = 0; bool in = false;
    for (size_t i = 0; i <= s.size(); i++) {             // i == s.size() đóng vai một ký tự "không phải chữ số"
        if (i < s.size() && isdigit((unsigned char)s[i])) { cur = cur * 10 + (s[i] - '0'); in = true; }
        else if (in) { cnt++; sum += cur; cur = 0; in = false; }
    }
    cout << cnt << "\n" << sum << "\n";
}
