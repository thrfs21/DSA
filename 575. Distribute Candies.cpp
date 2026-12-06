class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        unordered_set<int> set;
        int count = 0;
        for(int candy : candyType) {
            if(!set.contains(candy)) {
                count++;
                set.insert(candy);
            }
        }
        return min(n/2, count);
    }
};
