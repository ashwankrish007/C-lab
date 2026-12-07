// Pattern: simulation with a while loop
// Key idea: loop while num != 0; even → halve, odd → subtract 1, count each step
// My mistake: used for(i==0), so the loop never ran; checked i but changed num
int numberOfSteps(int num) {
    int count=0;
    while(num!=0){
        if(num%2==0){
            num=num/2;
            count+=1;

        }
        else{
            num-=1;
            count+=1;
        }
       
    }
    return count;
}

    