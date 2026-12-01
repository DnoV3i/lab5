#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int findSecondLarg(const std::vector<int>& nums) {
    if (nums.size() < 2) return -1;
    std::set<int> unique_nums(nums.begin(), nums.end());
    if (unique_nums.size() < 2) return -1;
    auto it = unique_nums.rbegin();
    std::advance(it, 1);
    return *it;
}


int main() {

    cout << "Вариант 1:\n";

    int n;
    cout << "Введите количество элементов: ";
    cin >> n;

    if (n < 2) {
        cout << "Для поиска второго элемента нужно ввести минимум 2 числа.\n";
        return 0;
    }

    vector<int> user_nums(n);
    cout << "Введите " << n << " чисел через пробел: ";
    for (int i = 0; i < n; ++i) {
        cin >> user_nums[i];
    }

    int result = findSecondLarg(user_nums);
    if (result == -1) {
        cout << "Второго по величине элемента нет.\n";
    }
    else {
        cout << "Второй по величине элемент: " << result << "\n";
    }
    return 0;
}
