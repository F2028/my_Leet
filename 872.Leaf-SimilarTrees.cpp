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
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };
  class Solution { //dfs preoder
public:
    void order(TreeNode* root , vector<int>& x){ // left -> right , refs (&)variable
        if (!root) return;
        if (!root->left and !root->right) x.push_back(root->val);
        // ต้องเก็บเเค่ตัว leaf เพราะมันเป็นตัวสุดท้ายของเเต่ละ nodes
        order(root->left , x);
        order(root->right , x);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> r1;
        vector<int> r2;
        order(root1 , r1);
        order(root2 , r2);
        return r1 == r2;
    }
};