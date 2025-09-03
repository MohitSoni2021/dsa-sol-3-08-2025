#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int findIndex(vector<string> &curr, string s) {
    for(int i = 0; i<curr.size(); i++) {
        if(curr[i] == s) {
            return i;
        }
    }
    return -1;
}

vector<vector<string>> groupAnagrams2(vector<string>& strs) {
    vector<vector<string>> ans;
    vector<string> curr;

    for(int i = 0; i<strs.size(); i++) {
        string s = strs[i];
        sort(s.begin(), s.end());
        int index = findIndex(curr, s);
        if(index == -1) {
            curr.push_back(s);
            ans.push_back({strs[i]});
        } else {
            ans[index].push_back(strs[i]);
        }
    }
    return ans;
}
    

int main() {
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>> ans = groupAnagrams2(strs);
    for(int i = 0; i<ans.size(); i++) {
        for(int j = 0; j<ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}