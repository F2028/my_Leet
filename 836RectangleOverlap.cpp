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
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        int x1 = rec1[0]; 
        int y1 = rec1[1];
        int x2 = rec1[2];
        int y2 = rec1[3];
        int xx1 = rec2[0];
        int yy1 = rec2[1];
        int xx2 = rec2[2];
        int yy2 = rec2[3];
        return !(x1 >= xx2 || x2 <= xx1 || y1 >= yy2 || y2 <= yy1);
                // อยู่ซ้าย?      อยู่ขวา?      อยู่บน?         อยู้ล่าง?
    }
};

class Solution { // ไม่มีตัวเเปรกลาง
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        return !(rec1[0] >= rec2[2] or rec1[2] <= rec2[0] or rec1[1] >= rec2[3] or rec1[3] <= rec2[1]);
    }
};

class Solution { // min , max
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        return max(rec1[0] , rec2[0]) < min(rec1[2] , rec2[2]) and max(rec1[1] , rec2[1]) < min(rec1[3] , rec2[3]);
    }
};

class Solution { // ไม่ใช้ !
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        return rec1[0] < rec2[2] and rec1[2] > rec2[0] and rec1[1] < rec2[3] and rec1[3] > rec2[1];
    }
};