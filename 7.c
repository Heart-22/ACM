#include<stdio.h>

int gcd(int x, int y){
        while(y != 0){
            int temp = x % y;
            x = y;
            y = temp;
        }
    return x;
}

int main (void){
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int gcd_1 = gcd(b, d);

    int lcm = (b / gcd_1) * d;

    int fenzi_1 = a * (lcm / b);
    int fenzi_2 = c * (lcm / d);
    int last_fenzi = fenzi_1 + fenzi_2;
    int last_fenmu = lcm;

    if(last_fenzi % last_fenmu == 0){
        printf("%d", last_fenzi / last_fenmu);
    }else{
        int gcd_2 = gcd(last_fenzi, last_fenmu);
        printf("%d/%d", last_fenzi / gcd_2, last_fenmu / gcd_2);
    }

    return 0;
}
