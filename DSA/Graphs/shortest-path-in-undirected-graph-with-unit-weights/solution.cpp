class Solution {
  public:
    vector<int> shortestPath(vector<vector<int>>& edges, int N,int M){
      unordered_map<int,vector<int>>mp;
      int size=edges.size();
      vector<int>ans(N,-1);
      vector<int>vis(N,-1);

      for(int i=0;i<size;i++){
        mp[edges[i][0]].push_back(edges[i][1]);
        mp[edges[i][1]].push_back(edges[i][0]);
      }
    queue<int>q;
    q.push(0);
    int distance=0;
    while(true){
      int q_size=q.size();
      if(q_size==0)break;
      while(q_size--){
        int node=q.front();
        vis[node]=1;
        q.pop();
        if(ans[node]==-1){
          ans[node]=distance;
        }
        for(auto &it:mp[node]){
          if(vis[it]==-1){
          q.push(it);
          }
        }

      }
      distance++;
    }
    return ans;
   
    }
};
