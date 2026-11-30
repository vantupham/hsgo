// Đoạn ngoặc đúng dài nhất — độ dài lớn nhất của một đoạn con là dãy ngoặc đúng, và số đoạn đạt độ dài đó.
// Ngăn xếp lưu vị trí các '(' chưa khớp, đáy luôn là một "mốc": vị trí ngay trước đoạn đúng có thể bắt đầu (ban đầu −1).
// Gặp '(': đẩy vị trí. Gặp ')': bật đỉnh. Nếu ngăn xếp rỗng thì ')' này không khớp được — nó thành mốc mới.
// Ngược lại đoạn đúng dài nhất kết thúc tại i có độ dài i − đỉnh. Mỗi đoạn đúng dài nhất được đếm đúng một lần ở vị trí cuối.
// Không có đoạn nào thì in "0 1" theo quy ước của đề. O(N).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("NGOACDAI.INP", "r", stdin);
    freopen("NGOACDAI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    vector<int> st = {-1};
    int best = 0; long long dem = 1;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') { st.push_back(i); continue; }
        st.pop_back();
        if (st.empty()) { st.push_back(i); continue; }
        int len = i - st.back();
        if (len > best) { best = len; dem = 1; }
        else if (len == best) dem++;
    }
    printf("%d %lld\n", best, dem);
}
