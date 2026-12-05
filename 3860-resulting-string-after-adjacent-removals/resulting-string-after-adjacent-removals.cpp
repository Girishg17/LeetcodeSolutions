class Solution {
public:
 
  
    string resultingString(string s) {
     
        stack<char>ans;
       long long int i=0;

        while(i<s.size() ){
          
            if(!ans.empty()&&(abs(s[i]-ans.top())==1|| (s[i]=='a'&& ans.top()=='z')||(s[i]=='z'&& ans.top()=='a' ))){
                    ans.pop();
                }
                else{
                    ans.push(s[i]);
                }
                i++;
            }
            


        
        string final_ans="";

        while(!ans.empty()){
            final_ans+=ans.top();
            ans.pop();
        }
        reverse(final_ans.begin(),final_ans.end());
        return final_ans;

    }


    
};