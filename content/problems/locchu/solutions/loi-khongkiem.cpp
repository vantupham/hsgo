// LỜI GIẢI SAI: bật đỉnh ngăn xếp mỗi khi đỉnh lớn hơn chữ mới mà KHÔNG kiểm tra phía sau còn chữ đó hay không — có thể làm mất hẳn
// một chữ cái.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("LOCCHU.INP", "r", stdin);
    freopen("LOCCHU.OUT", "w", stdout);
    scanf("%1000000s", s);
    bool co[26] = {false}; string st;
    for (int i = 0; s[i]; i++) {
        if (co[s[i] - 'a']) continue;
        while (!st.empty() && st.back() > s[i]) { co[st.back() - 'a'] = false; st.pop_back(); }
        st += s[i]; co[s[i] - 'a'] = true;
    }
    puts(st.c_str());
}
