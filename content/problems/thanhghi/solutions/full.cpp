// Thanh ghi bit — x là số 64 bit không dấu; mỗi lệnh là một hàm nhỏ.
// Luôn viết 1ULL << i: hằng số 1 kiểu int chỉ có 32 bit, 1 << 40 là sai.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull x = 0;
void batBit(int i) { x |= 1ULL << i; }
void tatBit(int i) { x &= ~(1ULL << i); }
void daoBit(int i) { x ^= 1ULL << i; }
int layBit(int i) { return (x >> i) & 1; }
int demBit() { return __builtin_popcountll(x); }
int main() {
    freopen("THANHGHI.INP", "r", stdin);
    freopen("THANHGHI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    char op[8];
    while (q--) {
        scanf("%7s", op); string s = op; int i = 0;
        if (s == "SET" || s == "CLR" || s == "FLIP" || s == "GET") scanf("%d", &i);
        if (s == "SET") batBit(i);
        else if (s == "CLR") tatBit(i);
        else if (s == "FLIP") daoBit(i);
        else if (s == "GET") printf("%d\n", layBit(i));
        else if (s == "COUNT") printf("%d\n", demBit());
        else printf("%llu\n", x);
    }
}
