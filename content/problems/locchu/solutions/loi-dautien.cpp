// LỜI GIẢI SAI: giữ lần xuất hiện ĐẦU TIÊN của mỗi chữ. Với S = cbacb được "cba", trong khi bỏ c và b đầu thì được "acb" nhỏ hơn.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("LOCCHU.INP", "r", stdin);
    freopen("LOCCHU.OUT", "w", stdout);
    scanf("%1000000s", s);
    bool co[26] = {false}; string t;
    for (int i = 0; s[i]; i++) if (!co[s[i] - 'a']) { co[s[i] - 'a'] = true; t += s[i]; }
    puts(t.c_str());
}
