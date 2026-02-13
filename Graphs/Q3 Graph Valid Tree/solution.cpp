class Solution{
public:
    vector<int> parent;
    int find(int x){
        if(parent[x]==x)
            return x;
        return parent[x]=find(parent[x]);
    }
    bool validTree(int n,vector<vector<int>>& edges){
        if(edges.size()!=n-1)
            return false;
        parent.resize(n);
        for(int i=0;i<n;i++)
            parent[i]=i;
        for(auto &edge:edges){
            int root1=find(edge[0]);
            int root2=find(edge[1]);
            if(root1==root2)
                return false;//woho cycle detected
            parent[root1]=root2;
        }
        return true;
    }
};
