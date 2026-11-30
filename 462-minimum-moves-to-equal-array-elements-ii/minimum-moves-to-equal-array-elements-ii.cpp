#include <algorithm>
#include <cmath>
#include <vector>

using namespace std;

class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        auto midIt = nums.begin() + n / 2;
        nth_element(nums.begin(), midIt, nums.end());
        int median = *midIt;

        long long moves = 0;
        for (int x : nums) {
            moves += llabs(static_cast<long long>(x) - median);
        }

        return static_cast<int>(moves);
    }
};