/*************************************************************************
 @ Author	: tmark
 @ Created Time	: Mon 07 Dec 2026 03:27:35 PM CST
 @ File Name	: 0167_twoSum.cpp
 @ Description	: 167. 两数之和 II - 输入有序数组
 ************************************************************************/
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <deque>
#include <unordered_map>
#include <unordered_set>

using namespace std;

// solution 1: 双指针
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int len = numbers.size(), l = 0, r = len - 1;
        while (l < r) {
            int s = numbers[l] + numbers[r];
            if (s == target) return {l+1, r+1};
            else if (s < target) ++l;
            else --r; 
        }
        return {0,0};
    }
};

/*
// solution 2: 枚举一个数，然后使用二分找另外一个数
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
         int len = numbers.size();
         for (int i = 0; i < numbers.size(); ++i) {
            if (i && numbers[i] == numbers[i-1]) continue;
            int l = i + 1, r = len - 1;  
            while (l <= r) {
                int mid = l + (r-l) / 2;
                if (numbers[mid] == target - numbers[i]) return {i+1, mid+1};
                else if (numbers[mid] < target - numbers[i]) l = mid + 1;
                else r = mid - 1;
            }
         } 
         return {0, 0};
    }
};
*/




int main(int argc, char *argv[]) {

	return 0;
}
