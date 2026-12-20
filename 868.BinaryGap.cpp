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
    int binaryGap(int n) {
        int last = -1;
        int ans = 0;
        for (int i = 0 ; i < 32; i++){
            if ((n >> i) & 1){
                if (last != -1){
                    ans = max(ans , i - last);
                }
                last = i;
            }
        }
        return ans;
    }
};