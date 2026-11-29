// LỜI GIẢI SAI: hàm laNguyenTo coi 1 là số nguyên tố, nên 13, 17, 19, 131, … bị tính nhầm.
#include <bits/stdc++.h>
using namespace std;
bool laNguyenTo(long long x) { if (x < 1) return false; for (long long i = 2; i * i <= x; i++) if (x % i == 0) return false; return true; }
bool sieuNguyenTo(long long x) { while (x > 0) { if (!laNguyenTo(x)) return false; x /= 10; } return true; }
int main() {
    freopen("SIEUNGUYENTO.INP", "r", stdin);
    freopen("SIEUNGUYENTO.OUT", "w", stdout);
    long long a, b; cin >> a >> b; int cnt = 0; for (long long x = a; x <= b; x++) cnt += sieuNguyenTo(x); cout << cnt << "\n";
}
