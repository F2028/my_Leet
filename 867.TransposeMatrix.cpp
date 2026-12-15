#include <iostream>
#include <unordered_map>
#include <map>
#include <vector>
#include <algorithm>
#include <string>
#include <unordered_map>
#include <unordered_set>    
#include <set>
#include <cmath>
#include <sstream>
#include <climits>
#include <queue>
#include <stack>
#include <numeric>
using namespace std;
vector<vector<int>> transpose(vector<vector<int>>& matrix) {
    vector<vector<int>> res;
    for (int j = 0; j < matrix[0].size(); j++) {
        vector<int> row;
        for (int i = 0; i < matrix.size(); i++) {
            row.push_back(matrix[i][j]);
        }
        res.push_back(row);
    }
    return res;
}

class Solution { // myself
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();
        vector<vector<int>> result(col , vector<int> (row));
        for (int i = 0; i < row;i++){
            for (int j = 0; j < col;j++){
                result[j][i] = matrix[i][j];
            }
        }
        return result;
    }
};