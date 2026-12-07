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