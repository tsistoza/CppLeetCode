// LeetCode 2088
#include <iostream>
#include <vector>
#include <format>

using std::cout, std::endl, std::vector, std::format;

static vector<vector<int>> grid {{1,1,1,1,0},{1,1,1,1,1},{1,1,1,1,1},{0,1,0,0,1}};

namespace Solution {
    class Program {
        private:
            void prettyPrint(vector<vector<int>>& prefixes);
        public:
            int countPyramids(vector<vector<int>>& grid);
    };

    void Program::prettyPrint(vector<vector<int>>& prefixes) {
        cout << endl;
        for (int i=0; i<prefixes.size(); i++) {
            for (int j=0; j<prefixes[i].size(); j++) {
                cout << prefixes[i][j] << " ";
            }
            cout << endl;
        }
        return;
    }

    int Program::countPyramids(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        vector<vector<int>> rowPrefixes(r, vector<int>(c, 0));

        for (int i=0; i<r; i++) {
            int currSum = 0;
            for (int j=0; j<c; j++) {
                currSum += grid[i][j];
                rowPrefixes[i][j] = currSum;
            }
        }
        prettyPrint(rowPrefixes);

        int count = 0;
        for (int i=0; i<r; i++) {
            for (int j=1; j<c-1; j++) {
                if (grid[i][j] == 0) continue;
                // Pyramids
                int x1 = i+1, y1 = j-1, y2 = j+1;
                for (int x1=i+1, y1=j-1, y2=j+1; x1<r && y1>=0 && y2<c; x1++,y1--,y2++) {
                    int cells = y2 - y1 + 1;
                    int difference = rowPrefixes[x1][y2] - rowPrefixes[x1][y1] + grid[x1][y1];
                    if (difference == cells) count++;
                    else break;
                }

                // Inverse Pyramids
                for (int x1=i-1, y1=j-1, y2=j+1; x1>=0 && y1>=0 && y2<c; x1--,y1--,y2++) {
                    int cells = y2 - y1 + 1;
                    int difference = rowPrefixes[x1][y2] - rowPrefixes[x1][y1] + grid[x1][y1];
                    if (difference == cells) count++;
                    else break;
                }

                cout << format("cell[{}][{}] = {}", i, j, count) << endl;
            }
        }
        return count;
    }
}

int main() {
    using namespace Solution;
    Program obj;
    cout << obj.countPyramids(grid) << endl;
    return 0;
}