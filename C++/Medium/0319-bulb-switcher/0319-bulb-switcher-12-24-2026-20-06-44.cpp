class Solution {
public:
    int bulbSwitch(int n) {
        
        /*

        obsevation: Each bulb is toggled once for every divisor it has.
        So, a bulb ends up ON if it is toggled an odd number of times
        A number has an odd number of divisors only if it’s a perfect square.
        
        ans: Only bulbs at perfect square positions will remain ON.
        
        
        */

        return sqrt(n);
    }
};