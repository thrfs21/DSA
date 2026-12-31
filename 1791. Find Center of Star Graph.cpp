class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int oneOne = edges[0][0];
        int oneTwo = edges[0][1];
        int twoOne = edges[1][0];
        int twoTwo = edges[1][1];

        return (oneOne == twoOne || oneOne == twoTwo) ? oneOne : oneTwo;
    }
};
