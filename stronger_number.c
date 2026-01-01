#include <stdio.h>

// Function to calculate factorial of a digit
int factorial(int num) {
    //ERP:10409 Bipin pandey
    //mini project: stronger number checker in c
    int fact = 1;
    for(int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int num, originalNum, digit;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    // Extract digits and calculate sum of factorials
    while(num > 0) {
        digit = num % 10;
        sum = sum + factorial(digit);
        num = num / 10;
    }

    // Check Strong Number
    if(sum == originalNum) {
        printf("%d is a Strong Number.\n", originalNum);
    } else {
        printf("%d is Not a Strong Number.\n", originalNum);
    }

    return 0;
}
//Enter a number: 145
//145https://github.com/panditbipin053/Bipin-pandey-Erp-10409-sec-e--mini-project-strong-number is a Strong Number.