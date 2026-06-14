#include <stdio.h>


int main() {
    int num, original, rem;
    int sum = 0, count = 0;
    int temp;   // ? yaha declare kiya

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Step 1: count digits
    temp = num;
    for(; temp > 0; temp = temp / 10){
        count++;
    }

    // Step 2: Armstrong check
    temp = num;
    for(; temp > 0; temp = temp / 10){
        rem = temp % 10;
        sum = sum + pow(rem, count);
    }

    // Step 3: result
    if(sum == original){
        printf("Armstrong Number");
    } else {
        printf("Not Armstrong Number");
    }

    return 0;
}
