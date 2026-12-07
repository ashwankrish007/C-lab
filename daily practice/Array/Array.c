#include <stdio.h>
int main() {
    int sum=0;
    int Max=0;
    int odd=0;
    int even=0;
    int n;
    int pos=-1;
    printf("enter the num u wanna search for :");
    scanf("%d",&n);

    int marks[5]={21, 64, 32, 99, 50};
    Max=marks[0];
    for(int i=0;i<5;i++){
        if (n==marks[i])
            pos=i;
        
       
        if(marks[i]%2==0){
            even+=1;
        }
        else{
            odd+=1;
        }
        
        if (Max<marks[i]){
            Max=marks[i];

        }
        sum+=marks[i];
        
       
    }
    printf("the max mark is %d\n",Max);
     printf("the sum is %d\n",sum);
     printf("the even is %d, Odd is %d\n",even, odd);
     if (pos==-1)
     printf("not found ");
     else
     printf("found at pos :%d\n",pos);
     for (int i=4;i>=0;i--){
        printf("%d  ",marks[i]);
     }
    
    return 0;
}