// LeetCode 2086
#include <iostream>
#include <string>

using std::cout, std::endl, std::string;

static string hamsters = ".HHH.";

namespace Solution {
    class Program {
        public:
            int minimumBuckets(string hamsters);
    };

    int Program::minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;
        bool covered = false;
        for (int i=0; i<n; ) {
            if (hamsters[i] == '.' || covered) {
                i++;
                covered = false;
                continue;
            }
            int foodPosition1 = i+1;
            int foodPosition2 = i-1;

            if (foodPosition1 < n) {
                if (hamsters[foodPosition1] == '.') {
                    buckets++;
                    i+=2;
                    covered = true;
                    continue;
                }
            }
            if (foodPosition2 >= 0) {
                if (hamsters[foodPosition2] == '.') {
                    buckets++;
                    i++;
                    continue;
                }
            }

            return -1;
        }

        return buckets;
    }
}

int main () {
    using namespace Solution;
    Program obj;
    cout << obj.minimumBuckets(hamsters) << endl;
    return 0;
}