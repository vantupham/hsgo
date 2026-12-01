// LỜI GIẢI SAI: chỉ xoá một lượt — mỗi dãy cùng màu bỏ đi bội số của K viên — mà không xét các viên hai bên dồn lại
// tạo nhóm mới (ví dụ K = 3, "abbbaa": xoá bbb xong thành "aaa", cũng phải biến mất).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("XEPKEO.INP", "r", stdin);
    freopen("XEPKEO.OUT", "w", stdout);
    int K; scanf("%1000000s %d", s, &K);
    int n = strlen(s);
    string r;
    for (int i = 0; i < n; ) { int j = i; while (j < n && s[j] == s[i]) j++; r.append((j - i) % K, s[i]); i = j; }
    puts(r.empty() ? "TRONG" : r.c_str());
}
