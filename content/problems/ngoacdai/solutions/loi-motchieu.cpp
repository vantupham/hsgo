// LỜI GIẢI SAI: chỉ quét một lượt từ trái sang phải với hai biến đếm mở/đóng (bằng nhau thì ghi nhận, đóng nhiều hơn thì
// đặt lại). Bỏ sót các đoạn đúng nằm trong vùng thừa ngoặc mở, ví dụ "(()" có đoạn "()" dài 2.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("NGOACDAI.INP", "r", stdin);
    freopen("NGOACDAI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s), mo = 0, dong = 0, best = 0; long long dem = 1;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') mo++; else dong++;
        if (mo == dong) { int len = 2 * dong; if (len > best) { best = len; dem = 1; } else if (len == best) dem++; }
        else if (dong > mo) mo = dong = 0;
    }
    printf("%d %lld\n", best, dem);
}
