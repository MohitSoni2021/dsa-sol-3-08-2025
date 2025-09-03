#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;


int findIndex (vector<int> &vals, int val) {
    for(int i = 0; i<vals.size(); i++) {
        if(vals[i] == val) {
            return i;
        }
    }
    return -1;
}

int max(vector<int> &freq) {
    int max = 0;
    for(int i = 0; i<freq.size(); i++) {
        if(freq[i] > max) {
            max = freq[i];
        }
    }
    return max;
}

vector<int> topKFrequent(vector<int>& nums, int k) {
    vector<int> vals;
    vector<int> freq;

    vector<int> final;

    sort(nums.begin(), nums.end());

    for(int i = 0; i<nums.size(); i++) {
        int index = findIndex(vals, nums[i]);
        if(index == -1) {
            vals.push_back(nums[i]);
            freq.push_back(1);
        } else {
            freq[index]++;
        }
    }   

    for(int i=0; i<k; i++) {
        int maxfreq = max(freq);
        int index = findIndex(freq, maxfreq);
        final.push_back(vals[index]);
        freq.erase(freq.begin() + index);
        vals.erase(vals.begin() + index);
    }
    

    return final;
}


int main() {
    vector<int> nums = {1,1,1,2,2,3};
    int k = 2;
    vector<int> ans = topKFrequent(nums, k);
    for(int i = 0; i<ans.size(); i++) {
        cout << ans[i] << " ";
    }
    return 0;
}