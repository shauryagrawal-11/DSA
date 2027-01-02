class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int ans = 0;
        int l = -1;
        int sl = -1;
        for(int i = 0; i < n; i++) {
            if(isdigit(s[i])){
                ans = s[i] - '0';

                if(ans > l) {
                    sl = l;
                    l = ans;
                } else if (ans < l && ans > sl) {
                    sl = ans;
                }
            }
        }
        return sl;
    }
};