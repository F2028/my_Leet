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

class Solution { //lower bound
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> ans(s.size() , INT_MAX);
        vector<int> pos;
        for (int i = 0; i < s.size();i++){ // วนเพื่อเพิ่มค่าเข้าไปใน pos
            if (s[i] == c) pos.push_back(i);//มีเอาไว้เก็บตำเเหน่งของ index ที่เจอตัวใน C
        }
        for (int i = 0; i < s.size();i++){ // คำนวณ
            auto find = lower_bound(pos.begin(),pos.end() , i);
            //เอาไว้หาว่าตัวที่เรากำลังหาอยู่มีค่าเท่าไหร่ เช่นหา [8] เเต่ไม่เจอก็จะไอ่ตัวที่มากกว่า 1 indexเเต่ถ้าไม่มีคืน = end()
            if (find != pos.end())  ans[i] = *find - i; //หาตั่งเเต่ฝั่งขวาไป
            // จะได้ ans[i] = ([8]ตำเเหน่งindexของ C) - ตำเเหน่ง index ปัจจุบัน assume i = 5
            // ans[i] = 8 - 5 = 3
            if (find != pos.begin()) ans[i] = min(ans[i] , i - *prev(find));//หาและเปรียบเทียบระยะทางจากฝั่งซ้าย
            // ที่ใช้ min เพราะโจทถาม shortest disctance
            // prev คือ? คือการย้อนกลับไป 1 ตำเเหน่งจากตำเเหน่งที่อยู่ คือย้อนกลับนั้นเเหละ
        }
        return ans;
    }
};

class Solution { // DP
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> ans(s.size() , INT_MAX);
        for (int i = 0 ; i < s.size();i++){ // ซ้าย -> ขวา
            //เราจะยังไม่ให้ค่าพวกที่ index ก่อนหน้าที่เราจะเจอ C จะไปให้ค่าอีกทีตอนหา ขวา -> ซ้าย
            if (s[i] == c) { //ถ้า index นี้ == c
                ans[i] = 0; //เปลี่ยนค่าที่ index นั้นระยะทาง = 0
            } else {
                if (i > 0 and ans[i-1] != INT_MAX) ans[i] = ans[i - 1] + 1;
                //ถ้าไม่เจอเช็คก่อน มากกว่า 0? and ไม่เท่ากับตัวที่เรายังไม่กำหนดค่าให้ไหม?
                //ถ้าใช่ให้ทำ ans[i-1] ลดค่า index นั้น เเละ + 1 [ขยับไปอีกช่องของ ans (ขยับไปอีก 1 index)]
            }
        }
        int dist = INT_MAX; //เก็บระยะทางจากตำแหน่ง c ล่าสุดที่พบทางขวา
        for (int i = s.size() - 1; i >= 0;i--){ // ขวา -> ซ้าย
            if (s[i] == c) { // ถ้าเจอ C
                dist = 0; //ให้ reset ค่าไปเป็น 0
            } else if (dist != INT_MAX){
                dist++;
            } //เเต่ถ้าไม่เจอก็เเค่ + ระยะ
            ans[i] = min(ans[i] , dist); //บันทึกตัวที่ค่าน้อยที่สุด(shortest distance) ลงไปใน ans
        }
        return ans;
    }
};