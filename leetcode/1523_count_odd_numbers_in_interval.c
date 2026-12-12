// Pattern: math formula instead of a loop (O(n) → O(1))
// Key idea: odds in 1..x = (x+1)/2; odds in [low,high] = (high+1)/2 - low/2
// My mistake: first did a loop (1892 ms); also high+1/2 without brackets = precedence bug
int countOdds(int low, int high){
    return ((high+1)/2) - (low/2);

        
    

}