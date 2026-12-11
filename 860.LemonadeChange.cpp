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
            if (b == 5) five++; // เพิ่ม เเบงค์ 5 เข้าไปก่อน
            if (b == 10) { // ตรวจเเบง 10
                if (five >= 1) ten++ , five--; //ถ้ามีตัง ถอน ก็เพิ่มละลด 5
                else return false; // บ่มีตัง return false;
            }
            if (b == 20) { // ตรวจเเบง 20
                if (ten >= 1 and five >= 1) ten-- , five --; // ถ้ามีเเบง 10 , 5 ถอนเลย
                else if (five >= 3) five-=3; // ถ้ามีเเบง 5  3 ใบ ถอนเลย
                else return false; //ไม่มี return false;
            }
        }
        return true;
    }
};

class Solution { // กล้ายอันเเรกเเต่ย่อยลงมาตัด condition ไม่จำเป็นออกเเต่อ่านยากถ้าไม่เคยทำมาก่อน
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0 , ten = 0;
        for (auto a : bills){
            if (a == 5) five++;
            else if (a == 10) five-- , ten++;
            else if (ten > 0) five-- , ten--; // เอาไว้ตรวจ 20 เพราะถ้้าไม่เข้า 5 , 10 มันก็จะมาเข้า condition นี้ เเละจะทำเเค่ตอน ten > 0
            else five-=3; // กรณี 10 ไม่พอให้หัก five เเทน
            if (five < 0) return false; //ถ้าไม่พออีก return false;
        }
        return  true;
    }
};

class Solution { // switch case
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0 , ten = 0;
        for (auto a : bills){
            switch(a){
                case 5: five++; break; // กรณี 5 บวก
                case 10: if (!five) return false; // กรณี 10 ถ้าไม่มี 5 false; else ลบ five บวก ten
                else five-- , ten++; break;
                case 20: if (five and ten) ten-- , five--; //กรณี 20 ถ้ามี five and ten ลบทั้ง 2
                else if (five >= 3) five-=3; //ถ้า condition เเรกไม่ผ่าน มาอันนี้ถ้า five >= 3 ถอนไป 3 เเบง
                else return false; // ไม่เข้า condition ไหนเลย return false;
                break;
            }
        }
        return  true;
    }
};