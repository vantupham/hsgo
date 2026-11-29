// gen <nhóm 1..2> <seed>.  1: N <= 1e4;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    int mx = g == 1 ? 10000 : 1000000;
    int n = seed == 1 ? mx : seed == 2 ? (g == 1 ? 6 : 284) : (int)(rng() % (mx - 5)) + 6;   // N >= 6: luôn có số hoàn hảo 6
    printf("%d\n", n);
}
