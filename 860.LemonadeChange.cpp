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
    bool lemonadeChange(vector<int>& bills) {
        int five = 0;
        int ten = 0;
        for (auto b : bills){
            if (b == 5) five++;
            if (b == 10) {
                if (five >= 1) ten++ , five--;
                else return false;
            }
            if (b == 20) {
                if (ten >= 1 and five >= 1) ten-- , five --;
                else if (five >= 3) five-=3;
                else return false;
            }
        }
        return true;
    }
};