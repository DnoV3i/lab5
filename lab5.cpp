#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

int findSecondLarg(const std::vector<int>& nums) {
    if (nums.size() < 2) return -1;
    std::set<int> unique_nums(nums.begin(), nums.end());
    if (unique_nums.size() < 2) return -1;
    auto it = unique_nums.rbegin();
    std::advance(it, 1);
    return *it;
}


int main() {

    std::cout << "Вариант 1:\n";
    std::vector<int> nums;
    nums = { 10, 5, 10, 8, 2 };
    std::cout << "Второй по величине: " << findSecondLarg(nums) ;
    return 0;
}
