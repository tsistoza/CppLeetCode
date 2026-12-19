// LeetCode 704
#include <iostream>
#include <vector>

using std::cout, std::endl, std::vector;

static vector<int> nums { -1, 0, 3, 5, 9, 12 };
static int target = -1;

namespace Solution {
    class Program {
        public:
            int search(vector<int>& nums, int target);
    };
    
    int Program::search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size()-1;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) low = mid + 1;
            else high = mid - 1;
        }

        return (nums[low] == target) ? low : -1;
    }
}

int main() {
    using namespace Solution;
    Program obj;
    cout << obj.search(nums, target) << endl;
}