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
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (int i = 0; i < image.size();i++){
            reverse(image[i].begin() , image[i].end());
            for (int j = 0; j < image[0].size();j++){
                if (image[i][j] == 0) {
                    image[i][j] = 1;
                } else image[i][j] = 0;
            }
        }
        return image;
    }
};

class Solution { // bitswise ope
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (auto &a : image){
            reverse(a.begin() , a.end()); // กลับด้าน เเถว rows
            for (auto &b : a){ // collums
                b ^= 1; // ถ้า 0 ^ 1 = 0 , ถ้า 1 ^ 1 = 1
            }
        }
        return image;
    }
};

class Solution { // Ternary Operator
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (int i = 0; i < image.size();i++){
            reverse(image[i].begin() , image[i].end());
            for (int j = 0; j < image[0].size();j++){
                int &c = image[i][j];
                c = (c == 0) ? 1 : 0 ;
            }
        }
        return image;
    }
};

class Solution { // Ternary Operator assingn
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (int i = 0; i < image.size();i++){
            reverse(image[i].begin() , image[i].end());
            for (int j = 0; j < image[0].size();j++){
                int &c = image[i][j];
                c = 1 - c; // c = (c==0) ? c + 1; c - 1;
            }
        }
        return image;
    }
};