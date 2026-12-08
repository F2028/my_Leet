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

class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i = s.size() - 1;
        int j = t.size() - 1;
        int skipS = 0;
        int skipT = 0;
        while (i >= 0 or j >= 0){
        while (i >= 0){
            if (s[i] == '#'){
                skipS++;
                i--;
            } else if (skipS > 0) skipS-- , i--;
            else break;
        }
        while (j >= 0){
            if (t[j] == '#'){
                skipT++;
                j--;
            } else if (skipT > 0) skipT-- , j--;
            else break;
        }

        if (i >= 0 and j >= 0 and s[i] != t[j]) return false;
        if (i < 0 or j < 0) return i == j;
        i--;
        j--;
    }
        return true;
    }
};