//
#include <stdio.h>

int count_factor(int n, int prime) {
    int count = 0;
    while (n > 0) {
        n /= prime;
        count += n;
    }
    return count;
}

int main()
{
    int n = 11;
    int prime = 2;
    int k = count_factor(n, prime);
    printf("2的最高次幂k使得2^k整除11!是：%d\n", k);
    return 0;
}