// LeetCode 1920
#include <iostream>
#include <vector>

using std::cout, std::endl, std::vector;

static vector<int> nums { 5, 0, 1, 2, 3, 4 };

namespace Solution {
    class Program {
        private:
            void prettyPrint(vector<int> arr);
        public:
            vector<int> buildArray(vector<int>& nums);
            vector<int> buildArrayI(vector<int>& nums);
    };

    void Program::prettyPrint(vector<int> arr) {
        cout << "{ ";
        for (int i=0; i<arr.size(); i++)
            cout << arr[i] << ", ";
        cout << "}" << endl;
        return;
    }

    vector<int> Program::buildArray(vector<int>& nums) {
        vector<int> ans(nums.size(), 0);
        for (int i=0; i<nums.size(); i++)
            ans[i] = nums[nums[i]];
        prettyPrint(ans);
        return ans;
    }

    vector<int> Program::buildArrayI(vector<int>& nums) {
        int n = nums.size();
        int limit = 0x00010000;
        for (int i=0; i<n; i++) {
            int code = nums[i];
            code <<= 16;
            cout << "current 16bit lower: " << (code >> 16) << endl;
            int replace = (nums[i] < i) ? nums[nums[i]] >> 16 : nums[nums[i]];
            cout << "replace = " << replace << endl;
            code |= replace;
            nums[i] = code;
        }

        // Decode sequence
        for (int i=0; i<n; i++)
            nums[i] &= 0x0000FFFF;
        
        prettyPrint(nums);
        return nums;
    }
}

int main() {
    using namespace Solution;
    Program obj;
    obj.buildArrayI(nums);
    return 0;
}