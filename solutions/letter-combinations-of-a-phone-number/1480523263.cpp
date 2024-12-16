class Solution {
public:
    vector<string> ans;
    string st;
    int n;

    void rec(int level,string digits){
    if(level==n){
        ans.push_back(st);
        return;
    }
    if(digits[level]=='2'){
        st.push_back('a');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('b');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('c');
        rec(level+1,digits);
        st.pop_back();
    }
    else if(digits[level]=='3'){
          st.push_back('d');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('e');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('f');
        rec(level+1,digits);
        st.pop_back();

    }
    else if(digits[level]=='4'){
          st.push_back('g');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('h');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('i');
        rec(level+1,digits);
        st.pop_back();

    }
    else if(digits[level]=='5'){
          st.push_back('j');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('k');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('l');
        rec(level+1,digits);
        st.pop_back();

    }
    else if(digits[level]=='6'){
          st.push_back('m');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('n');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('o');
        rec(level+1,digits);
        st.pop_back();

    }
    else if(digits[level]=='7'){
          st.push_back('p');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('q');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('r');
        rec(level+1,digits);
        st.pop_back();
        st.push_back('s');
        rec(level+1,digits);
        st.pop_back();

    }
    else if(digits[level]=='8'){
          st.push_back('t');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('u');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('v');
        rec(level+1,digits);
        st.pop_back();

    }
    else if(digits[level]=='9'){

          st.push_back('w');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('x');
        rec(level+1,digits);
        st.pop_back();
         st.push_back('y');
        rec(level+1,digits);
        st.pop_back();
        st.push_back('z');
        rec(level+1,digits);
        st.pop_back();


    }

    
    }

    vector<string> letterCombinations(string digits) {
        n=digits.size();
        if(n==0) return {};

        

        rec(0,digits);


        return ans;



        
    }
};