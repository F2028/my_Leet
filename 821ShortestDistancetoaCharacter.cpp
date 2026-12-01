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
class Solution { // 2 pointers
public:
    vector<int> shortestToChar(string s, char c) {
        //left -> right
        int prev = -1;
        vector<int> ans (s.size() , INT_MAX);
        for (int i = 0 ; i < s.size();i++){ // left -> right
            if (s[i] == c)  prev = i;
            if (prev != -1 ) ans[i] = i - prev;
        }
        // right -> left
        int next = -1;
        for (int i = s.size()-1 ; i >= 0;i--){ //right -> left
            if (s[i] == c) next = i;
            if (next != -1) ans[i] = min(ans[i] , next - i); // เราต้องเปรียบเทียบเเทนการเเทนค่าเข้าไป
        }
        return ans;
    }
};