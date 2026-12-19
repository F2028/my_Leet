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

class Solution { // myself
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        vector<vector<int>> res;
        for (int i = 0 ; i < matrix[0].size();i++){ // ต้องวน colum ก่อนเพราะ ถ้าวน row ก่อนมันจะ out of bound
            vector<int> temp;
            for (int j = 0 ; j < matrix.size();j++){
                temp.push_back(matrix[j][i]);
            }
            res.push_back(temp);
        }
        return res;
    }
};

class Solution { // for-ranged loop
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        vector<vector<int>> result(matrix[0].size());
        for (auto& a : matrix){
            int j = 0;
            for (int b : a){
               result[j].push_back(b);
               j++;
            }
        }
        return result;
    }
};