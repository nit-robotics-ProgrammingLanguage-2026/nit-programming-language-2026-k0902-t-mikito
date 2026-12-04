#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int sum = 0;
    /* TODO: 10個の整数を読み込み、平均値を計算して %.2f で表示 */
    for (i = 0; i < NUM; i++) {
        if (i < NUM - 1) {
            scanf("%d,", &data[i]);
        }else{
            scanf("%d", &data[i]);
        }
        sum += data[i];
    }
    printf("%.2f",(double)sum / NUM);
    
    return 0;
}