class Solution {
public:
    void helper(vector<vector<int>>& image, int sr, int sc, int color,int oldcolor){
        int r = image.size();
        int c = image[0].size();
        if(sr<0 || sc<0 || sr>=r || sc>=c) return;
        if(image[sr][sc]!=oldcolor) return;
        image[sr][sc]=color;
        helper(image,sr+1,sc,color,oldcolor);
        helper(image,sr-1,sc,color,oldcolor);
        helper(image,sr,sc+1,color,oldcolor);
        helper(image,sr,sc-1,color,oldcolor);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc]==color) return image;
        int oldcolor = image[sr][sc];
        helper(image,sr,sc,color,oldcolor);
        return image;
    }
};