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
class Solution {
public:
    bool buddyStrings(string s, string goal) {
        vector<int> num;
        if (s.size() != goal.size()) return false;
        for (int i = 0; i < s.size();i++){ // เอาไว้เพื่อให้รู้ว่า index ไหนต่างกันเเล้วจะเอาไป swap
            if (s[i] != goal[i]){
                num.push_back(i);
            }
        }
        if (num.size() == 1) return false;
        if (num.size() > 2) return false;
        if (num.size() == 2) return (s[num[0]] == goal[num[1]]) and (s[num[1]] == goal[num[0]]);
        if (num.size() == 0) {
            unordered_set<char> ans;
            for (auto a : s){
                if (ans.find(a) != ans.end()){
                    return true;
                }
                ans.insert(a);
            }
        }
        return false;
    }
};