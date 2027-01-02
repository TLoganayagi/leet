class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int> nums;
        for(int i=0;i<n;i++)
        {
            if(isdigit(s[i]))
            {
                nums.push_back(s[i]-'0');
            }
        }
        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        if (nums.size() < 2)
            return -1;

        return nums[nums.size() - 2];
    }
};