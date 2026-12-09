#include<stdio.h>

int main(void){
    int n;
    int count = 0;

    scanf("%d", &n);
    if(n < 2 || n > 10000) return 1;

    int last = 0;

    for(int i = 3; i <= n; i += 2){ 
        int flag = 1;
        for(int j = 3; j * j <= i; j += 2){ 
            if(i % j == 0){
                flag = 0;
                break;
            }
        }

        if(flag){
            if(i - last == 2){
                printf("%d %d\n", last, i);
                count++;
            }
            last = i;
        }
    }
    printf("%d\n", count);
    return 0;
}


