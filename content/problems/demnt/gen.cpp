// gen <nhóm 1..2> <seed>.  1: N <= 1e5;  2: N <= 2e7.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x9E3779B9u + g);
    int M = g == 1 ? 100000 : 20000000;
    int n;
    if (seed == 1) n = M; else if (seed == 2) n = g == 1 ? 1 : 9699690; else if (seed == 3) n = M - 1; else n = (int)(rng() % M) + 1;
    printf("%d\n", n);
}
