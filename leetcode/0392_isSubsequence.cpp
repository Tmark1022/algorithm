/*************************************************************************
 @ Author	: tmark
 @ Created Time	: Thu 03 Dec 2026 02:19:10 PM CST
 @ File Name	: 0392_isSubsequence.cpp
 @ Description	: 392. 判断子序列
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


// solution 1: 双指针, O(N+M)
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, j = 0;
        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) ++i;
            ++j;
        }
        return i == s.size();
    }
};

// solution 2: dp, O(M*N)
/*
    f(i, j) 表示s[0..j] 子串是否为 t[0..i] 子串的子序列

        s[j] == t[i] : f(i, j) = f(i-1, j-1)
        s[j] != t[i] : f(i, j) = f(i-1, j);
*/
/*
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int len = s.size();
        vector<bool> dp(len+1, false);
        dp[0] = true;
        for (int i = 0; i < t.size(); ++i) {
            for (int j = len-1; j >= 0; --j) {
                if (t[i] == s[j]) dp[j+1] = dp[j];
            }
        }
        return dp.back();
    }
};
*/

/*
// solution 3: 进阶问题（大量输入S，依次判定是否为T的子序列）
//          利用dp构造预处理数据， f(i, ch)表示T字符串当前下标为i时， 下一个ch所在的下标位置。
//           f(i, ch) = i if t[i] == ch;
//           f(i, ch) = f(i+1, ch) if t[i] != ch;
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int slen = s.size(), tlen = t.size();
        vector<vector<int>> dp(tlen+1, vector<int>(26, tlen));
        for (int i = tlen - 1; i >= 0; --i) {
            for (int k = 0; k < 26; ++k) {
                if (t[i] == 'a' + k) dp[i][k] = i;
                else dp[i][k] = dp[i+1][k];
            }
        }

        int i = 0, j = 0;
        while (i < slen) {
            j = dp[j][s[i] - 'a'];
            if (j < tlen) ++i, ++j;
            else break;
        }
        return i == slen;
    }
};
*/

int main(int argc, char *argv[]) {

	return 0;
}
