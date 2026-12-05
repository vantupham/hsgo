// gen <nhóm 1..3> <seed>.  1: N <= 2000 (mỗi tên tối đa 100 lần);  2: N <= 2·10^5, mỗi tên xuất hiện tối đa 10 lần;  3: N <= 2·10^5.
// Tên: bắt đầu bằng chữ thường, gồm chữ thường và chữ số, dài tối đa 10.
// seed 1: một tên gốc lặp rất nhiều lần, xen các tên gốc+số gõ trực tiếp (nhóm 2: nhiều gốc, mỗi gốc 10 lần);
// 2: ít tên gốc ngắn, nhiều va chạm;  3: tên gõ trực tiếp dạng gốc+số đến TRƯỚC tên gốc;  4: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 4);
    int cap = g == 1 ? 100 : g == 2 ? 10 : INT_MAX;
    int nb = t == 1 ? (g == 2 ? max(1, n / 12) : 1) : t == 2 ? max(1, n / 40) : t == 3 ? max(1, n / 8) : max(1, n / 3);
    int alpha = t == 4 ? 26 : 3;
    vector<string> base(nb);
    {
        unordered_set<string> seen;
        for (auto& b : base) {
            for (int it = 0; it < 50; it++) {
                int L = (int)rnd(1, t == 1 && g != 2 ? 1 : 5); b.clear();
                for (int j = 0; j < L; j++) b += char('a' + rnd(0, alpha - 1));
                if (!seen.count(b)) break;
            }
            seen.insert(b);
        }
    }
    unordered_map<string, int> cnt;
    vector<string> ds;
    auto push = [&](const string& s) { if (cnt[s] >= cap || (int)ds.size() >= n) return; cnt[s]++; ds.push_back(s); };
    while ((int)ds.size() < n) {
        size_t before = ds.size();
        const string& b = base[rnd(0, nb - 1)];
        int kieu = (int)rnd(0, 9);
        if (t == 3 && kieu < 4) {                       // gốc+số gõ trực tiếp, rồi gốc nhiều lần
            int k = (int)rnd(1, 12); push(b + to_string(k));
            for (int j = 0; j < (int)rnd(1, 14); j++) push(b);
        } else if (kieu < 2 && b.size() <= 7) push(b + to_string(rnd(1, t == 1 ? 3000 : 20)));
        else push(b);
        if (ds.size() == before) {                     // gặp giới hạn 10 lần: thêm một tên ngẫu nhiên mới
            string s; int L = (int)rnd(6, 10);
            for (int j = 0; j < L; j++) s += char('a' + rnd(0, 25));
            push(s);
        }
    }
    string out = to_string(n) + "\n";
    for (auto& s : ds) { out += s; out += '\n'; }
    fputs(out.c_str(), stdout);
}
