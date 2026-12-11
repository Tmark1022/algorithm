/*************************************************************************
 @ Author	: tmark
 @ Created Time	: Fri 11 Dec 2026 03:05:45 PM CST
 @ File Name	: 0209_minSubArrayLen.cpp
 @ Description	: 209. 长度最小的子数组 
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

/*
// solution 1: brute force， 枚举起点和终点, O(N^2)
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int res = INT_MAX;
        for (int i = 0; i < nums.size(); ++i) {
            for (int j = i, s = 0; j < nums.size(); ++j) {
                s += nums[j]; 
                if (s >= target) res = min(res, j-i+1);
            }
        }
        return res == INT_MAX ? 0 : res;
    }
};

// solution 2: 双指针/滑动窗口, O(N)
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int res = INT_MAX, len = nums.size();
        for (int i = 0, j = 0, s = 0; j < len; ++j) {
            if ((s += nums[j]) < target) continue;
            while(i <= j && s >= target) s -= nums[i++];
            res = min(res, j-i+2);
        }
        return res == INT_MAX ? 0 : res;
    }
};

// solution 3: prefix sum + 二分, O(nlogn)
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        vector<long> ps = {0};
        map<long, int> mm;
        int idx = 1, res = INT_MAX;
        for(auto &e:nums) ps.push_back(ps.back() + e), mm[ps.back()] = idx++;

        for (int i = 0; i < ps.size(); ++i) {
            mm.erase(ps[i]);
            auto it = mm.lower_bound(ps[i] + target);
            if (it != mm.end()) res = min(res, it->second - i);
        }
        return res == INT_MAX ? 0 : res;
    }
};
*/

// solution 3: prefix sum + 二分, O(nlogn)
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        vector<long> ps = {0};
        int idx = 1, res = INT_MAX;
        for(auto &e:nums) ps.push_back(ps.back() + e);
        for (int i = 0; i < ps.size(); ++i) {
            auto it = lower_bound(ps.begin() + i, ps.end(), ps[i] + target);
            if (it != ps.end()) res = min(res, static_cast<int>(distance(ps.begin(), it)) - i);
        }
        return res == INT_MAX ? 0 : res;
    }
};


int main(int argc, char *argv[]) {

	return 0;
}
