// Subtask 1: đệ quy theo định nghĩa, không ghi nhớ (độ dài ≤ 8): mỗi lời gọi rẽ tối đa ba nhánh.
#include <bits/stdc++.h>
using namespace std;
string A, B;
int d(int i, int j) {                             // số phép biến A[i..] thành B[j..]
    if (i == (int)A.size()) return B.size() - j;
    if (j == (int)B.size()) return A.size() - i;
    if (A[i] == B[j]) return d(i + 1, j + 1);
    return 1 + min({d(i + 1, j), d(i, j + 1), d(i + 1, j + 1)});
}
int main() {
    freopen("SUACHU.INP", "r", stdin);
    freopen("SUACHU.OUT", "w", stdout);
    static char a[5005], b[5005];
    scanf("%5000s %5000s", a, b);
    A = a; B = b;
    printf("%d\n", d(0, 0));
}
