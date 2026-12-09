#include<stdio.h>

int main(void){
    int a, b;
    scanf("%d %d", &a, &b);
    int original_a = a;
    int original_b = b;

    while(b != 0){
        int temp;
        temp = a % b;
        a = b;
        b = temp;
    }

    int lcm = (original_a / a) * original_b;

    printf("%d %d", a, lcm);
    return 0;
}
