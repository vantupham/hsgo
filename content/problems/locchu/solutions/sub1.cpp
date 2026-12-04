// Subtask 1: thử mọi dãy con (N ≤ 15), giữ dãy con chứa mỗi chữ cái của S đúng một lần và nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOCCHU.INP", "r", stdin);
    freopen("LOCCHU.OUT", "w", stdout);
    static char buf[1000005]; scanf("%1000000s", buf);
    string s = buf; int n = s.size();
    int can = 0; for (char c : s) can |= 1 << (c - 'a');
    string best;
    for (long long m = 1; m < (1LL << n); m++) {
        string t; int co = 0; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { int b = 1 << (s[i] - 'a'); if (co & b) ok = false; co |= b; t += s[i]; }
        if (ok && co == can && (best.empty() || t < best)) best = t;
    }
    puts(best.c_str());
}
