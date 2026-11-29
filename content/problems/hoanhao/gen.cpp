// gen <nhóm 1..2> <seed>.  1: N <= 1e4;  2: N <= 1e7.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x85EBCA6Bu + g);
    int M = g == 1 ? 10000 : 10000000;
    int n;
    if (seed == 1) n = M; else if (seed == 2) n = g == 1 ? 496 : 8128; else if (seed == 3) n = M - 1; else n = (int)(rng() % M) + 1;
    printf("%d\n", n);
}
