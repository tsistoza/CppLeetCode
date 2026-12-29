// LeetCode 3964
#include <iostream>
#include <vector>
#include <algorithm>

using std::cout, std::endl, std::vector, std::max, std::min, std::fill_n;

static vector<int> lights { 2,0,1,0,0,0,0 };

namespace Solution {
    class Program {
        private:
            void prettyPrint(vector<int>& arr);
        public:
            int minLights(vector<int>& lights);
    };

    void Program::prettyPrint(vector<int>& arr) {
        cout << "{ ";
        for (int i : arr) cout << i << " ";
        cout << "}\n" << endl;
        return;
    }

    int Program::minLights(vector<int>& lights) {
        int n = lights.size();
        if (n == 1) return (lights[0] > 0) ? 0 : 1;
        if (n == 2) return (lights[0] > 0 || lights[1] > 0) ? 0 : 1;

        vector<int> prefix(n, 0);
        for (int i=0; i<n; i++) {
            if (lights[i] == 0) continue;
            int low = max(0, i - lights[i]);
            int high = min(n - 1, i + lights[i]);
            prefix[low]++;
            if (high + 1 < n) prefix[high+1]--;
        }

        prettyPrint(prefix);
        for (int i=0; i<n-1; i++)
            prefix[i+1] += prefix[i];

        prettyPrint(prefix);
        int res=0;
        for (int i=0; i<n; i++) {
            if (prefix[i] > 0) continue;
            if (i+1 < n) {
                prefix[i]++;
                prefix[i+1]++;
                if (i+2 < n) prefix[i+2]++;
                res++;
            }
            else {
                prefix[i]++;
                prefix[i-1]++;
                res++;
            }
        }
        return res;
    }
}

int main() {
    using namespace Solution;
    Program obj;
    cout << obj.minLights(lights) << endl;
    return 0;
}