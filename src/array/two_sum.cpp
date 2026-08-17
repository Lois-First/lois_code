#include "leetcode/two_sum.hpp"
#include <unordered_map>


std::vector<int> TwoSumSolution::twoSum(
    const std::vector<int>& nums,
    const int target) const {
    std::unordered_map<int, int> seen;

    for (int index = 0; index < static_cast<int>(nums.size()); ++index) {
        const int complement = target - nums[index];
        const auto match = seen.find(complement);
        if (match != seen.end()) {
            return {match->second, index};
        }
        seen.emplace(nums[index], index);
    }

    return {};
}

std::vector<int> two_sums(std::vector<int> num, int target) {
    int n = num.size();
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (num[i] + num[j] == target) {
                return { i, j };
            }
        }
    }
    return {};
}
