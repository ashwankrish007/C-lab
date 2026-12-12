#include <stdio.h>
int total =0;
void visit(){
    static int count=0;
    count+=1;
    total+=1;
    printf("count %d\n",count);
}
int main() {
    visit();
    visit();
    visit();
    printf("%d",total);

    return 0;
}