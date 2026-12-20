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

class Solution {
public:
    int binaryGap(int n) {
        int last = -1; // เอาไว้เก็บตัวท้าย
        int ans = 0; // หา Gap
        int pos = 0; // ตำเเหน่ง
        while (n > 0){
            if (n % 2 == 1){
                if (last != -1){ // check ว่าเคยเจอ -1?
                    ans = max(ans , pos - last);
                }
                last = pos;
            }
            n = n / 2; //เปลี่ยนค่า n โดย ตรวจบิตต่ำสุด
            pos++;
        }
        return ans;
    }
};

class Solution {
public:
    int binaryGap(int n) {
        int last = -1; // เอาไว้เก็บตัวท้าย
        int ans = 0; // หา Gap
        int pos = 0; // ตำเเหน่ง
        while (n > 0){
            if (n & 1){
                if (last != -1){ // check ว่าเคยเจอ -1?
                    ans = max(ans , pos - last);
                }
                last = pos;
            }
            n >>= 1; //เปลี่ยนค่า n โดยตัดบิตทิ้ง
            pos++;
        }
        return ans;
    }
};