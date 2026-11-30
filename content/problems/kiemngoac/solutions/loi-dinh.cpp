// LỜI GIẢI SAI: khi còn ngoặc mở chưa đóng, báo ngoặc ở ĐỈNH ngăn xếp (mở muộn nhất) thay vì ngoặc mở sớm nhất.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("KIEMNGOAC.INP", "r", stdin);
    freopen("KIEMNGOAC.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    auto mo = [](char c) { return c == '(' ? ')' : c == '[' ? ']' : c == '{' ? '}' : 0; };
    vector<int> st;
    for (int i = 0; i < n; i++) {
        if (mo(s[i])) st.push_back(i);
        else {
            if (st.empty() || mo(s[st.back()]) != s[i]) { printf("%d\n", i + 1); return 0; }
            st.pop_back();
        }
    }
    printf("%d\n", st.empty() ? 0 : st.back() + 1);
}
