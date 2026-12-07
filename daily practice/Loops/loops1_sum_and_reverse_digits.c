
// Pattern: digit extraction loop
// Key idea: % 10 reads last digit, / 10 drops it; rev = rev*10 + digit builds reverse
// My mistake: first summed all numbers 1..n instead of digits#include <stdio.h>
int main() {
    int sum=0;
    printf("enter the num :\n");
    int num;
    int rev=0;
    scanf(" %d",&num);
    while(num!=0){
        sum+=num%10;
        
        rev=rev*10+num%10;
        num=num/10;


    }
    printf("the reversed is :%d\n",rev);
    printf("the sum is :%d\n",sum);
    
    return 0;
}