#include<stdio.h>

int main(void){
    int nums[100];
    int n, k;

    scanf("%d %d", &n, &k);
    for(int i = 0; i < n; i++){
        scanf("%d", &nums[i]);
    }

    for(int j = 0; j < k % n; j++){
        int last = nums[n-1];

        for(int i = n-1; i > 0; i--){
            nums[i] = nums[i-1];
        }

        nums[0] = last;
    }
    

    for(int j = 0; j < n; j++){
        printf("%d",nums[j]);
        if(j < n - 1){
            printf(" ");
        }
    }
    return 0;
}