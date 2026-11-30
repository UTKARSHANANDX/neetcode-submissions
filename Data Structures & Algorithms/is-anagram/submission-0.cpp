class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> counts;
        if(s.size()!=t.size())return false;
        for(int i = 0; i < s.size();i++){
            counts[s[i]]++;
            counts[t[i]]--;
        }
        for(auto& count:counts){
            if(count.second!=0){
                return false;
            }
        }
        return true;
    }
};
