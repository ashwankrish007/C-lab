// Pattern: flag variable + loop up to sqrt(n)
// Key idea: assume prime, flip flag on any divisor, decide AFTER the loop
// My mistake: printed inside the loop, so one answer per i
#include <stdio.h>
int main() {
    int num;
    printf("enter the num:\n");
    scanf("%d",&num);
    int isPrime=1;
    if(num<=1)
    isPrime=0;
    
   
    for(int i=2;i*i<=num;i++){
      
        if(num%i==0)
        isPrime=0;
        
    }
    if (isPrime==1)
    printf("prime no");
    else
    printf("not prime no");
    
    return 0;
}