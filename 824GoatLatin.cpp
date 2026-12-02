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
    string toGoatLatin(string sentence) {
        string ans = "";
        string word = "";
        int index = 1;
        for (char A : sentence){
            if (isalnum(A)){
                word += A;
            } else {
                if (word[0] == 'a' or word[0] == 'e' or word[0] == 'i' or word[0] == 'o' or 
                word[0] == 'u' or word[0] == 'A' or word[0] == 'E' or word[0] == 'I' or 
                word[0] == 'O' or 
                word[0] == 'U'){
                } else {
                    char letter = word[0];
                word.erase(0 , 1); //ลบตั่งเเต่ตัวที่ 0 - 1
                word += letter;
                }
                word += "ma";
                for (int i = 0; i < index;i++){
                word += 'a';
            }
            ans += word + " ";
            word = "";
            index++;
            }
        }
            if (word[0] == 'a' or word[0] == 'e' or word[0] == 'i' or word[0] == 'o' or 
                word[0] == 'u' or word[0] == 'A' or word[0] == 'E' or word[0] == 'I' or 
                word[0] == 'O' or 
                word[0] == 'U'){
                } else {
                    char letter = word[0];
                word.erase(0 , 1); //ลบตั่งเเต่ตัวที่ 0 - 1
                word += letter;
                }
                word += "ma";
                for (int i = 0; i < index;i++){
                word += 'a';
            }
            ans += word;
            word = "";
            index++;
            return ans;
    }
};