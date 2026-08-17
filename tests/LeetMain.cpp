#include "leetcode/two_sum.hpp"

#include <cassert>
#include <iostream>
#include <vector>

int main() {
    const TwoSumSolution solution;

    assert((solution.twoSum({2, 7, 11, 15}, 9) == std::vector<int>{0, 1}));
    assert((solution.twoSum({3, 2, 4}, 6) == std::vector<int>{1, 2}));
    assert((solution.twoSum({3, 3}, 6) == std::vector<int>{0, 1}));
    assert(solution.twoSum({1, 2, 3}, 100).empty());

    std::cout << "All tests passed.\n";
    return 0;
}
