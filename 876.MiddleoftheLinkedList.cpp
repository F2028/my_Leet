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
struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
    class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        int count = 0;
        while (temp){
            count++;
            temp = temp->next;
        }
        int length = (count) / 2;
        while (length--){
            head = head->next;
        }
        return head;
    }
};

class Solution { // fn do the work
public:
    void findmid(ListNode* head ,int& x){
        while(head){
            x++;
            head = head->next;
        }
        x /= 2;
    }
    ListNode* middleNode(ListNode* head) {
        int count = 0;
        findmid(head , count);
        while (count--){
            head = head->next;
        }
        return head;
    }
};