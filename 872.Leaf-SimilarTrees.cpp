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

class Solution { // stacks
public:
    TreeNode* leaf(stack<TreeNode*>& A){ //เอาไว้ส่งค่ากลับไป
        //ต้องคืน node ที่เจอ หรือถ้าไม่เจอ = nullptr
        while (!A.empty()){
            TreeNode* B = A.top(); // node ตัวเดียวเพราะ .top = 1 ตัว
            A.pop();
            if (!B->left and !B->right) return B; // ถ้าเป็น leaf
            if (B->right) A.push(B->right); // check ทีละข้างเพราะเราต้องรู้ว่าตัวไหนไม่ใช่ null
            if (B->left) A.push(B->left);
        }
        return nullptr;
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        stack<TreeNode*> r01;
        stack<TreeNode*> r02;
        r01.push(root1); // push เข้าก่อนเเล้วจะทำ helper ได้
        r02.push(root2);
        while (!r01.empty() or !r02.empty()){ // ถ้าตัวใดตัวหนึงยังไม่ว่างทำ
            TreeNode* r1 = leaf(r01); // เก็บค่าไว้
            TreeNode* r2 = leaf(r02);
            
            // compare
            if (!r1 and !r2) return false;
            if (!r1 or !r2) return false;
            if ((r1 and r2) and r1->val != r2->val) return false;
        }
        return true;
    }
};