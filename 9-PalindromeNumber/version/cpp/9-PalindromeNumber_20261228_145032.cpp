// Last updated: 28/12/2026, 2:50:32 pm
class Solution {
public:
    bool isPalindrome(int x) {
        string s = to_string(x);
        int left = 0;
        int right = s.size()-1;
        if(s.size() == 1) return true;
        while(left<right){
            if(s[left] != s[right]) return false;
            left++;
            right--;
        }
        return true;
    }
};