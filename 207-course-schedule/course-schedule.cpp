class Solution {
public:
    bool hasCycle(unordered_map<int,vector<int>>&mp,vector<int>&vis,vector<int>&pathvis,int node){
        vis[node]=1;
        pathvis[node]=1;
        for(auto &it:mp[node]){
            if(vis[it]==0){
                if(hasCycle(mp,vis,pathvis,it)){
                    return true;
                }
           }
             else if(pathvis[it]==1)return true;
        }
        pathvis[node]=0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<prerequisites.size();i++){
            mp[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        vector<int>vis(numCourses,0);
        vector<int>pathvis(numCourses,0);
        for(int i=0;i<numCourses;i++){
            if(vis[i]==0){
                if(hasCycle(mp,vis,pathvis,i))return false;
            }
        }
        return true;
    }
};