class Solution {
public:
    int secondHighest(string s) {
        int one = -1;
        int two = -1;

        for(auto c : s) {
            if(isdigit(c)){
                int num = c - '0';
                if(num > one) {
                    two = one;
                    one = num;
                } else if(num > two && num != one) {
                    two = num;
                }
            }
        }

        return two;
    }
};
