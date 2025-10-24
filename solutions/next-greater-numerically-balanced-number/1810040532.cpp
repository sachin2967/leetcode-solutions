class Solution {
public:
    int nextBeautifulNumber(int n) {
        //brute force=> manually calc bcz very less nos
        vector<int> cand;
        cand.push_back(1);  //1 dig
        cand.push_back(22); //2 dig
        vector<int> num = {1,2,2}; //3 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
        cand.push_back(333);

        num = {1,3,3,3}; //4 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
        cand.push_back(4444);

        num = {1,4,4,4,4}; //5 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
        num = {2,2,3,3,3}; //5 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
        cand.push_back(55555);

         num = {1,2,2,3,3,3}; //6 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
        num = {1,5,5,5,5,5}; //6 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
         num = {2,2,4,4,4,4}; //6 dig
        do{
            int number = 0;
            for(auto v:num){
                number = number*10 + v;
            }
            cand.push_back(number);
        }while(next_permutation(num.begin(),num.end()));
        cand.push_back(666666);
        cand.push_back(1224444);
        sort(cand.begin(),cand.end());
        for(auto v:cand){
            if(v>n) return v;
        }
        return 0;        
    }
};