// LỜI GIẢI SAI: không bỏ các chữ số 0 ở đầu kết quả (ví dụ 10200 xoá 1 chữ số in ra 0200 thay vì 200).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("XOASO.INP", "r", stdin);
    freopen("XOASO.OUT", "w", stdout);
    int k; scanf("%1000000s %d", s, &k);
    int n = strlen(s);
    string st; st.reserve(n);
    for (int i = 0; i < n; i++) {
        while (k > 0 && !st.empty() && st.back() > s[i]) { st.pop_back(); k--; }
        st.push_back(s[i]);
    }
    while (k > 0) { st.pop_back(); k--; }
    size_t p = 0;
    puts(st.empty() ? "0" : st.c_str() + p);
}
