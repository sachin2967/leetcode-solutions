class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n,m;
        m=matrix.size();
        n=matrix[0].size();

        int existr=0;
        int existc=0;

        for(int i=0;i<m;i++){
            if(matrix[i][0]==0) {
                existr++;
                break;
            }
        }
        for(int i=0;i<n;i++){
            if(matrix[0][i]==0) {
                existc++;
                break;
            }
        }
       
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[i][j]==0) {
                    matrix[0][j]=0;
                    matrix[i][0]=0;

                }
            }
        }

     

        

        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[0][j]==0 || matrix[i][0]==0) {
                   matrix[i][j]=0;
                }
            }
        }




        if(existr){
            for(int i=0;i<m;i++){
            matrix[i][0]=0;
            }
        }
        if(existc){
            for(int i=0;i<n;i++){
            matrix[0][i]=0;
            }
        }
            
        


        
    }
};