class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
// A bulb is toggled once for every divisor it has.
// Bulbs with an odd number of divisors remain ON.
// Only perfect squares have an odd number of divisors.
// Therefore answer = count of perfect squares <= n = floor(sqrt(n)).