class Solution {
public:
    //XOR solution
    int countNum1s(int bit){
        int num1s{0};
        for(int i{0}; i < 32; i++){
            if((bit & (1 << i)) > 0){
                num1s++;
            }
        }
        return num1s;
    }
    int minBitFlips(int start, int goal) {
        // Min bit flips
        // Brute force:
        return countNum1s(start^goal);
    }
    // Brute force solution:
    /**
     * 
     * class Solution {
public:
    int minBitFlips(int start, int goal) {
        // Min bit flips
        // Brute force:
        int numFlips{0};
        int mask{1};
        for(int i{0}; i < 32; i++){
            int copy = start;
            int copy2 = goal;

            if((start)){
                numFlips++;
            }
            mask = mask << 1; 
        }
        return numFlips;
    }
};
     */
};