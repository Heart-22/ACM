#include<stdio.h>

int main(void){
    int k = 1;
    int j = 1;
    int count = 0;
    for(int i = 1; i < 14; i++){
        if((100 - (7 * i)) % 4 == 0){
            j = (100 - (7 * i)) /4;
            k = 100 - i - j;
            if(k % 3 == 0 && (5 * i) + (3 * j) + (k / 3) == 100){
            printf("公鸡 = %d,母鸡 = %d, 小鸡 = %d\n",i, j, k);
            count++;
            }
        }
    }
    printf("方案一共%d种",count);
    return 0;
}