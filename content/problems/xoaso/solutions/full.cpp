// Xoá K chữ số — xoá đúng K chữ số của số N để được số nhỏ nhất. Tham lam bằng ngăn xếp đơn điệu.
// Chữ số ở vị trí cao càng nhỏ càng tốt: đi từ trái sang phải, gặp chữ số d mà đỉnh ngăn xếp LỚN HƠN d (và còn quyền xoá)
// thì xoá đỉnh — thay chữ số lớn ở vị trí cao bằng d nhỏ hơn. Hết xâu mà chưa xoá đủ K thì xoá ở cuối (lúc đó ngăn xếp
// không giảm, chữ số cuối là lớn nhất). Cuối cùng bỏ các số 0 ở đầu; còn rỗng thì in 0. O(độ dài).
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
    size_t p = 0; while (p + 1 < st.size() && st[p] == '0') p++;
    puts(st.empty() ? "0" : st.c_str() + p);
}
