// Subtask 1: chỉ có ngoặc tròn — vẫn dùng ngăn xếp vị trí (một biến đếm không cho biết ngoặc mở nào chưa đóng sớm nhất).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("KIEMNGOAC.INP", "r", stdin);
    freopen("KIEMNGOAC.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    vector<int> st;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') st.push_back(i);
        else if (s[i] == ')') { if (st.empty()) { printf("%d\n", i + 1); return 0; } st.pop_back(); }
        else { printf("%d\n", i + 1); return 0; }            // không xử lý ngoặc vuông, nhọn
    }
    printf("%d\n", st.empty() ? 0 : st[0] + 1);
}
