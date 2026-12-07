#include <stdio.h>
int main() {
printf("enter the three nums:\n");
int a;
int b;
int c;
scanf("%d",&a);
scanf("%d",&b);
scanf("%d",&c);
if(a>b){
    if(a>c){
        printf("The largest num is : %d\n",a);
    }
    else{
        printf("the largests num is :%d\n",c);
    }
}
else if(b>c){
     printf("the largest num is :%d\n",b);
}


else{
    printf("the largest num is :%d\n",c);
}
    
    return 0;
}