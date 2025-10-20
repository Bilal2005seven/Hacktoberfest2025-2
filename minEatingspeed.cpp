#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = *max_element(piles.begin(), piles.end());
        
        auto canEat = [&](int k) {
            long long hours = 0;
            for (int pile : piles) {
                hours += (pile + k - 1) / k; // ceil(pile / k)
            }
            return hours <= h;
        };
        
        while (low < high) {
            int mid = (low + high) / 2;
            if (canEat(mid)) {
                high = mid; // try smaller speed
            } else {
                low = mid + 1; // need bigger speed
            }
        }
        
        return low;
    }
};
