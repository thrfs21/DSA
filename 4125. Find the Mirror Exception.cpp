class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> set;
        for(int num : nums){
            set.insert(num);
        }

        for(int num : nums) {
            int temp = num;
            int rev = 0;
            while(temp > 0){
                int x = temp % 10;
                rev = rev*10 + x;
                temp /= 10;
            }
            if(!set.contains(rev)) return num;
        }

        return -1;
    }
};
