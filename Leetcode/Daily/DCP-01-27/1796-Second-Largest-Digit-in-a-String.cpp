class Solution {
public:
    int secondHighest(string s) {
        int n = (int)s.size();
        int mx1 = -1, mx2= -1;
        for(int i = 0; i < n; i++){
            int num = s[i] - '0';
            if(num >= 0 && num <= 9){
                if(num == mx1)
                    continue;
                    
                if(mx1 < num){
                    mx2 = mx1;
                    mx1 = num;
                }
                else if (mx2 < num)
                    mx2 = num;
            }
        }

        if(mx1 == mx2)
            return -1;
        else
            return mx2;
    }
};