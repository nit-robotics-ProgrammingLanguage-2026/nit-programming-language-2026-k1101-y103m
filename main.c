#include <stdio.h>
 
#define MAX_N 100000
 
int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
 
    /* TODO: 配列を用いてエラトステネスのふるいを実装し、2以上n以下の素数の個数を出力 */
    if (n < 2) {
        printf("0\n");
        return 0;
    }
 
    /* 0: 素数候補, 1: 合成数（static にして全要素を 0 で初期化） */
    static int is_composite[MAX_N + 1];
 
    is_composite[0] = 1;
    is_composite[1] = 1;
 
    for (int i = 2; i * i <= n; i++) {
        if (is_composite[i] == 0) {
            for (int j = i * i; j <= n; j += i) {
                is_composite[j] = 1;
            }
        }
    }
 
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (is_composite[i] == 0) {
            count++;
        }  
    }
 
    printf("%d\n", count);  
 
    return 0;
}