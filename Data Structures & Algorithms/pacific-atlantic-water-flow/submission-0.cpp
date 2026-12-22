class Solution {
    vector<int> x = {0,0,-1,1};
    vector<int> y = {-1,1,0,0};

private:
    bool isValid(int i,int j, int n,int m){
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }

    void pacificDfs(int i,int j, int n, int m, vector<vector<bool>> &pacificVisited, vector<vector<int>> &heights){
        pacificVisited[i][j] = true;

        for(int k=0;k<4;k++){
            int r = i+ x[k];
            int c = j + y[k];

            if(isValid(r,c,n,m) && !pacificVisited[r][c] && heights[r][c] >= heights[i][j]){
                pacificDfs(r,c,n,m,pacificVisited,heights);
            }
        }
    }

    void atlanticDfs(int i,int j,int n, int m, vector<vector<bool>> &atlanticVisited, vector<vector<int>> &heights){
        atlanticVisited[i][j] = true;

        for(int k=0;k<4;k++){
            int r= i + x[k];
            int c = j +y[k];

            if(isValid(r,c,n,m) && !atlanticVisited[r][c] && heights[r][c] >= heights[i][j]){
                atlanticDfs(r,c,n,m,atlanticVisited,heights);
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();

        vector<vector<bool>> pacificVisited(n,vector<bool>(m,false));
        vector<vector<bool>> atlanticVisited(n,vector<bool>(m,false));

        //top
            for(int i=0;i<m;i++){
                pacificDfs(0,i,n,m,pacificVisited,heights);
            }
        //left
            for(int i=0;i<n;i++){
                pacificDfs(i,0,n,m,pacificVisited,heights);
            }
        // bottom
            for(int i=0;i<m;i++){
                atlanticDfs(n-1,i,n,m,atlanticVisited,heights);
            }
        //right
        for(int i=0;i<n;i++){
            atlanticDfs(i,m-1,n,m,atlanticVisited,heights);
        }

        vector<vector<int>> res;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pacificVisited[i][j] && atlanticVisited[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
};
