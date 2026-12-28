// Last updated: 28/12/2026, 11:17:16 pm
/*
 * unordered map
 * char in cpp 'c' string is "c"
 * Used hints and AI hint.
*/

class Solution {
public:
    int romanToInt(string s) {
        int result=0;
        unordered_map<char, int> romInt;
        romInt.insert(pair<char, int>('I', 1));
        romInt.insert(pair<char, int>('V', 5));
        romInt.insert(pair<char, int>('X', 10));
        romInt.insert(pair<char, int>('L', 50));
        romInt.insert(pair<char, int>('C', 100));
        romInt.insert(pair<char, int>('D', 500));
        romInt.insert(pair<char, int>('M', 1000));

        if(s.size() == 1){
         result = romInt[s[0]];
         return result;
}
        for(int i = s.size()-1; i>0; i--){

            if(romInt[s[i]] > romInt[s[i-1]]){
                romInt[s[i-1]] *= -1;
            }
            result += romInt[s[i]];
        }
        return result + romInt[s[0]];
    }
};