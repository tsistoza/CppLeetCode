// LeetCode 3208
#include <iostream>
#include <vector>

using std::cout, std::endl, std::vector;

static vector<int> colors { 0, 1, 0, 1, 0 };
static int k = 3;
static vector<int> colors1 { 0, 1, 0, 0, 1, 0, 1 };
static int k1 = 6;
static vector<int> colors2 { 1, 1, 0, 1 };
static int k2 = 4;


namespace Solution {
    class Program {
        public:
            int numberOfAlternatingGroups(vector<int>& colors, int k);
    };

    int Program::numberOfAlternatingGroups(vector<int>& colors, int k) {
        int n = colors.size();
        int count = 0, lastAlternatingTile = 0;

        for (int start=0, end=start+1; start<colors.size();) {
            for (; end<start+k; end++) if (colors[(end-1)%n] == colors[end%n]) break;
            
            if (end - start == k) {
                cout << "start = " << start << ", end = " << end << endl;
                count++;
                start++;
            }
            else {
                start = end;
                end++;
            }
        }
        return count;
    }
}

int main() {
    using namespace Solution;
    Program obj;
    cout << obj.numberOfAlternatingGroups(colors, k) << endl;
    cout << obj.numberOfAlternatingGroups(colors1, k1) << endl;
    cout << obj.numberOfAlternatingGroups(colors2, k2) << endl;
}