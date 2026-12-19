class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int total_ssize=s.size();
        int total_wordsize=words.size();
        int index_s=0;
        int index_arr=0;
        int word_size;
        while(index_s< total_ssize && index_arr < total_wordsize){
            for(int j=0;j< words[index_arr].size();j++){
                if(s[index_s]!=words[index_arr][j])return false;
                index_s++;
            }
          index_arr++;
        }
        if(index_s <  total_ssize )return false;
        return true;
        
    }
};