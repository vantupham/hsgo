// Một lần đổi chỗ — đổi chỗ tối đa hai chữ số để được số lớn nhất.
// Tham lam theo hàng: chữ số ở vị trí cao quyết định trước. Tìm vị trí i ĐẦU TIÊN mà phía sau có chữ số lớn hơn s[i];
// đổi s[i] với chữ số LỚN NHẤT phía sau, và nếu chữ số đó xuất hiện nhiều lần thì lấy lần xuất hiện CUỐI CÙNG
// (chữ số nhỏ s[i] bị đẩy về vị trí thấp nhất có thể). Tính sẵn vị trí chữ số lớn nhất của mỗi hậu tố: O(N).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("MOTLANDOI.INP", "r", stdin);
    freopen("MOTLANDOI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s);
    vector<int> vt(n + 1, -1);                   // vt[i] = vị trí chữ số lớn nhất trong s[i..n−1], bằng nhau thì lấy vị trí sau cùng
    for (int i = n - 1; i >= 0; i--)
        vt[i] = (vt[i + 1] >= 0 && s[vt[i + 1]] >= s[i]) ? vt[i + 1] : i;
    for (int i = 0; i + 1 < n; i++)
        if (s[vt[i + 1]] > s[i]) { swap(s[i], s[vt[i + 1]]); break; }
    puts(s);
}
