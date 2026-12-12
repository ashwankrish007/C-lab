// Pattern: sliding window of two variables (a, b)
// Key idea: print a FIRST, then next = a + b, then slide: a = b, b = next
// My mistake: printed after sliding, so 0 was lost; loop ran n+1 times with <=
#include <stdio.h>
int main() {

int a=0,b=1;
int next=0;
int n;
printf("enter the num upto fibonacci series:");
scanf("%d",&n);
for(int i=0;i<n;i++){
    printf("%d ",a);
    next=a+b;
    a=b;
    b=next;
    
}
    
    
    return 0;
}