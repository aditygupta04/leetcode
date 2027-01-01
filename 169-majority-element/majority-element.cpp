class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;

        int maxFreq = 0;
        int maxElement = 0;

        for(int x : nums){
            mp[x]++;
        }
        for (auto it : mp) {

            if (it.second > maxFreq) {
                maxFreq = it.second;
                maxElement = it.first;
            }
        }
        return maxElement;
    }
};