// Lọc chữ trùng — chọn một dãy con của S chứa mỗi chữ cái xuất hiện trong S đúng một lần, nhỏ nhất theo thứ tự từ điển.
// Tham lam bằng ngăn xếp: đi từ trái sang; chữ c đã có trong ngăn xếp thì bỏ qua. Ngược lại, trong khi đỉnh ngăn xếp lớn hơn c
// và chữ ở đỉnh còn xuất hiện ở phía sau, bật đỉnh ra (lấy lại nó sau sẽ cho xâu nhỏ hơn). Rồi đẩy c. O(N).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("LOCCHU.INP", "r", stdin);
    freopen("LOCCHU.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s), con[26] = {0};
    bool co[26] = {false};
    for (int i = 0; i < n; i++) con[s[i] - 'a']++;       // số lần chữ còn xuất hiện từ vị trí hiện tại trở đi
    string st;
    for (int i = 0; i < n; i++) {
        int c = s[i] - 'a';
        con[c]--;
        if (co[c]) continue;
        while (!st.empty() && st.back() > s[i] && con[st.back() - 'a'] > 0) { co[st.back() - 'a'] = false; st.pop_back(); }
        st += s[i]; co[c] = true;
    }
    puts(st.c_str());
}
