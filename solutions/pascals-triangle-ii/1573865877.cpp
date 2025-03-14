class Solution {
public:

    int pt[34][34];
    vector<int> getRow(int rowIndex) {

        pt[0][0]=1;

        for(int i=1;i<34;i++){
            pt[i][0]=1;
            for(int j=1;j<i;j++){


                
                pt[i][j]=pt[i-1][j]+pt[i-1][j-1];
            }
            pt[i][i]=1;




        }


        vector<int> ans;

        for(int i=0;i<sizeof(pt[rowIndex])/sizeof(pt[0][0]);i++) if(pt[rowIndex][i])ans.push_back(pt[rowIndex][i]);

        return ans;


        
    }
};