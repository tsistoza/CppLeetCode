// LeetCode 3545
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using std::cout, std::endl, std::string, std::vector, std::sort;

static string s = "yyyzz";
static int k = 1;

namespace Solution {
    class Program {
        public:
            int minDeletion(string s, int k);
    };

    int Program::minDeletion(string s, int k) {
        int minFreq = INT_MAX, numDistinct = 0;
        vector<int> freq(26, 0);
        for (char c : s) {
            int num = c - 'a';
            if (freq[num] == 0) numDistinct++;
            freq[c - 'a']++;
        }

        if (numDistinct == k) return 0;
        
        int numDeletions = 0;
        sort(freq.begin(), freq.end());
        int i=0;
        while (freq[i] == 0) i++;
        
        int end = i + (numDistinct - k);
        while (i < end) numDeletions += freq[i++];

        return numDeletions;
    }
}

int main () {
    using namespace Solution;
    Program obj;
    cout << obj.minDeletion(s, k) << endl;
    return 0;
}