/*************************************************************************
 @ Author	: tmark
 @ Created Time	: Mon 30 Nov 2026 02:56:48 PM CST
 @ File Name	: 0068_fullJustify.cpp
 @ Description	: 68. 文本左右对齐 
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


// solution 1: 模拟
class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> arr = {words[0]};
        vector<string> res;
        string tmp;
        int lineRmCh = maxWidth - words[0].size();
        for (int i = 1; i < words.size(); ++i) {
            if (words[i].size() < lineRmCh) {
                lineRmCh -= words[i].size() + 1;
                arr.push_back(words[i]);
            } else {
                // 构建结果
                tmp = arr[0];
                if (arr.size() == 1) {
                    tmp.resize(maxWidth, ' ');
                } else {
                    int sp = arr.size() - 1, spDiv = lineRmCh / sp, spMod = lineRmCh % sp;
                    for (int j = 1; j < arr.size(); ++j) {
                        int spTmp = spDiv + 1;
                        (spMod-- > 0) && (++spTmp);
                        tmp += string(spTmp, ' ');
                        tmp +=arr[j];
                    }
                }
                res.push_back(tmp);

                // 初始化下一层
                arr = {words[i]};
                lineRmCh = maxWidth - words[i].size();
            }
        }

        // 构建最后一层输出
        tmp = arr[0];
        for (int i = 1; i < arr.size(); ++i) tmp = tmp + " " + arr[i];
        tmp.resize(maxWidth, ' ');
        res.push_back(tmp);

        return res;
    }
};

int main(int argc, char *argv[]) {

	return 0;
}
