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
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>> ans;
        int count = 1;
        for (int i = 1 ; i < s.size();i++){ //วนเช็คว่าตัวที่เราตรงตอนนี้กะตัวข้างหน้ามันตรงกันไหม
            if (s[i] == s[i - 1]) {
                count++; //ถ้าใช้ ความยาว ++
            } else {
            if (count >= 3) ans.push_back({i - count , i - 1}); // ใช้ >= 3 เพราะโจทกำหนด
            // i - count = ต้วจุด start , i - 1 = ตัว end
            count = 1;
            }
        }
        if (count >= 3) ans.push_back({(int)s.size() - count , (int)s.size() - 1});
        // เราจะใช้ s.size() เเทน i เพราะมันตรงกับ สูตรพอดี
        return ans;
    }
};

class Solution { //2 pointer คำนวณ length จากข้างใน
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>> ans;
        int start = 0; // เอาไว้จับกลุ่มใหม่
        for (int i = 1; i < s.size();i++){
            if (s[i] != s[i - 1]) {
                int length = i - start; // สูตรหา length
                if (length >= 3) ans.push_back({start , i - 1});
                start = i; // ตั้งให้เป็นตำเเหน่งล่าสุดตอนเปลี่ยนกลุ่มใหม่
            } 
        }
        int length = s.size() - start;
        if (length >= 3) ans.push_back({start , (int)s.size() - 1});
    return ans;
    }
};


class Solution { //while loop
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>> ans;
        int i = 0;
        while (i < s.size()){
        int start = i;
        while (i < s.size() and s[i] == s[start]){
            i++;
        }
        int length = i - start;
        if (length >= 3) ans.push_back({start , i - 1});
    }
        return ans;
    }
};
