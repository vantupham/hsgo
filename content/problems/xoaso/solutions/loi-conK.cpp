// LỜI GIẢI SAI: hết xâu mà chưa xoá đủ K chữ số thì quên xoá tiếp ở cuối — kết quả còn thừa chữ số.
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

    size_t p = 0; while (p + 1 < st.size() && st[p] == '0') p++;
    puts(st.empty() ? "0" : st.c_str() + p);
}
