#include <stdio.h>
int main() {
    int leap_year;
    printf("enter the year u wanna enter:\n");
    scanf("%d",&leap_year);
    if(leap_year%4==0){
        if((leap_year%100==0) && (leap_year%400==0)){
            printf("%d year is  a leap year\n",leap_year);
        }
        else if(leap_year%100!=0){
            printf("%d year is a leap year\n",leap_year);
        }
        else{
            printf("%d is not a leap year\n",leap_year);
        }
    }
    else{
    printf("not a leap year:%d\n",leap_year);
    }

    
    
    return 0;
}