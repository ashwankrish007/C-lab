#include <stdio.h>
int main() {
    int a;
    int b;
    char ch;
    printf("enter the two numbers u want to use for calc:");
    scanf("%d %d",&a,&b);
    printf("\nenter the operator to access the calc:\n");
    scanf(" %c",&ch);
    switch (ch){
        case '+':
        printf("the sum is %d:\n",a+b);
        break;
        case '-':
        printf("the diff is %d:\n",a-b);
        break;
        case '*':
        printf("the product is :%d\n",a*b);
        break;
        case '/':
        if(b==0)
        printf("not possible\n");
        else
        printf("the division is :%d\n",a/b);
        break;
        default:
        printf("invalid option\n");

        
    }
    
    
    return 0;
}