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
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string , int> ans;
        string word = "";
        string result = "";
        int count = 0;
        for (char a : paragraph){
            a = tolower(a);
            if (isalnum(a)){
            word += a;
            } else {
                if (word != "") ans[word]++ , word = "";
            }
        }
        if (word != "") ans[word]++ , word = "";
        for (string b : banned){
            ans.erase(b);
        }
        for (auto [key,value] : ans){
            if (value > count) count = value , result = key;
        }
        return result;
    }
};

class Solution { //ใส่ ban ไว้ก่อนเเล้วค่อยเช็คจากมัน
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> ban;
        unordered_map<string , int> ans;
        string word = "";
        string result = "";
        int count = 0;
        for (string a : banned){
                ban.insert(a);
            }
        for (char a : paragraph){
            a = tolower(a);
            if (isalnum(a)) {
                word += a;
            } else {
                if (word != "" and ban.find(word) == ban.end()) ans[word]++;
                word = "";
            }
        } 
        if (word != "" and ban.find(word) == ban.end()) ans[word]++ , word = "";
        word = "";
        for (auto [key,value] : ans){
            if (value > count) count = value , result = key;
        }
        return result;
    }
};

class Solution {   // vector no hash map
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        vector<string> words;
        string word = "";
        for (char a : paragraph){ //ประกอบตัว string
            a = tolower(a);
            if (isalnum(a)){
                word += a;
            } else { //กรณีที่ไม่ใช่ตัว alphabet หรือเป็น " "
                if (word != "" and find(banned.begin(),banned.end(),word) == banned.end()){ 
                words.push_back(word);
                word = "";
                }
                word = "";
            }
        }
        if (word != "" and find(banned.begin(),banned.end(),word) == banned.end()){ 
        words.push_back(word);
        word = "";
        //ทำอีกรอบไว้หลังloopกรณีที่มันจบก่อน
        }
        word = "";
        sort(words.begin(),words.end()); //sort
        int count = 1;
        int maxcount = 0;
        string result = "";
        for (int i = 1; i < words.size();i++){ //หาความถี่ความยาว
            if (words[i-1] == words[i]){
                count++;
            } else {
                if (count > maxcount) {
                    maxcount = count;
                    result = words[i-1];
                    }
                    count = 1;
            }
        }
        if (count > maxcount){
            maxcount = count;
            result = words.back();
        }
        return result;
    }
};