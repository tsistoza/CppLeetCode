// LeetCode 3375
#include <iostream>
#include <vector>
#include <array>

using std::cout, std::endl, std::vector, std::array;

static vector<int> nums { 5, 2, 5, 4, 5 };
static int k = 2;

namespace Solution {
    class Program{
        public:
            int minOperations(vector<int>& nums, int k);
    };

    int Program::minOperations(vector<int>& nums, int k) {
        int n = nums.size();
        int operations = 0;
        array<int, 101> freq{};
        for (int i=0; i<n; i++) {
            if (nums[i] < k) return -1;
            if (freq[nums[i]] == 0 && nums[i] > k) operations++;
            freq[nums[i]]++;
            if (freq[nums[i]] == n) return (nums[i] == k) ? 0 : 1;
        }

        return operations;
    }
}

int main() {
    using namespace Solution;
    Program obj;
    cout << obj.minOperations(nums, k) << endl;
    return 0;
}