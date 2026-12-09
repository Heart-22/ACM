#include<stdio.h>

int main(void){
    int count = 0;

    for(int a = 2; a < 7; a++){
        int c = a + 2;
        int b = 15 - a - c;

        int sum1 = (a * 100) + (b * 10) + c;

        printf("%d\n",sum1);
        count++;
    }
    printf("方案一共%d种\n",count);
    return 0;
}