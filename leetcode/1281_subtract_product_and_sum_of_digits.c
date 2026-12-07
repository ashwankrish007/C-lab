// Pattern: digit extraction loop, two accumulators
// Key idea: product starts at 1 (not 0), sum at 0; % 10 reads, / 10 drops
// My mistake: none, solved without hints
int subtractProductAndSum(int n) {
    int sub=0;
    int product=1;
    int sum=0;
    while(n!=0){
        sum+=n%10;
        product*=n%10;
        n=n/10;

    }
    sub=product-sum;
    return sub;

  
}