// LỜI GIẢI SAI: so sánh hai xâu chữ số trực tiếp theo thứ tự từ điển ("9" > "10").
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOSANHSO.INP", "r", stdin);
    freopen("SOSANHSO.OUT", "w", stdout);
    string a, b; cin >> a >> b;
    bool na = a[0] == '-', nb = b[0] == '-';
    int c;
    if (na != nb) c = na ? -1 : 1;
    else { string x = na ? a.substr(1) : a, y = nb ? b.substr(1) : b; c = x < y ? -1 : x > y ? 1 : 0; if (na) c = -c; }
    cout << (c < 0 ? "<" : c > 0 ? ">" : "=") << "\n";
}
