// Trình soạn thảo — văn bản có một con trỏ; các lệnh L, R, B, P c. Hai NGĂN XẾP: trai = các ký tự bên trái con trỏ
// (đỉnh là ký tự sát con trỏ), phai = các ký tự bên phải (đỉnh cũng sát con trỏ).
//   L: chuyển đỉnh trai sang phai;  R: ngược lại;  B: bỏ đỉnh trai;  P c: đẩy c vào trai.
// Lệnh nào không làm được (ví dụ L khi con trỏ ở đầu) thì bỏ qua. Mỗi lệnh O(1). In: trai từ đáy lên, rồi phai từ đỉnh xuống.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("SOANTHAO.INP", "r", stdin);
    freopen("SOANTHAO.OUT", "w", stdout);
    scanf("%1000000s", s);
    string trai, phai = s;
    reverse(phai.begin(), phai.end());            // con trỏ ở đầu dòng: cả văn bản nằm bên phải
    int m; scanf("%d", &m);
    while (m--) {
        char lenh[3]; scanf("%2s", lenh);
        if (lenh[0] == 'L') { if (!trai.empty()) { phai.push_back(trai.back()); trai.pop_back(); } }
        else if (lenh[0] == 'R') { if (!phai.empty()) { trai.push_back(phai.back()); phai.pop_back(); } }
        else if (lenh[0] == 'B') { if (!trai.empty()) trai.pop_back(); }
        else { char c[3]; scanf("%2s", c); trai.push_back(c[0]); }
    }
    reverse(phai.begin(), phai.end());
    printf("%s%s\n", trai.c_str(), phai.c_str());
}
