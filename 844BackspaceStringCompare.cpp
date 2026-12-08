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
class Solution { // 2 loops
public:
    bool backspaceCompare(string s, string t) {
        string a = "";
        string b = "";
        for (int i = 0; i < s.size();i++){
            if (s[i] != '#'){
                a += s[i];
            } else if (!a.empty()) a.pop_back(); //ลบต้วท้ายสุด
        }
        for (int i = 0; i < t.size();i++){
            if (t[i] != '#'){
                b += t[i];
            } else if (!b.empty()) b.pop_back(); // ถ้าไม่เช็คว่าว่างหรือไม่มันจะ pop ตัวท้ายออกเเละมันจะ
            //เป็น Undefined Behavior กรณี ที่ string ว่าง
        }
        return a == b;
    }
};