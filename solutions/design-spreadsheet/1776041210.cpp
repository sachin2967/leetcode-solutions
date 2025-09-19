class Spreadsheet {
public:
    vector<vector<int>> sheet;
    Spreadsheet(int rows) {
        sheet.assign(rows+1,vector<int>(27,0));
    }
    
    void setCell(string cell, int value) {
       int c = cell[0] - 'A';
       int r = stoi(cell.substr(1,cell.size()));
       sheet[r][c] = value;
    }
    
    void resetCell(string cell) {
       int c = cell[0] - 'A';
       int r = stoi(cell.substr(1,cell.size()));
       sheet[r][c] = 0;
    }
    
    int getValue(string formula) {
       string x = ""; string y = "";
       bool f = false; //found +
       for(auto v:formula){
        if(v=='=') continue;
        if(v=='+') {
            f = true; continue;
        }
        if(!f) x+=v;
        else y+=v;
       }  
       int X = 0, Y=0;
      
       if(x[0] >= 'A' and x[0]<='Z'){
            int c = x[0] - 'A';
            int r = stoi(x.substr(1,x.size()));
            X = sheet[r][c];
       }else X = stoi(x);
       if(y[0] >= 'A' and y[0]<='Z'){
            int c = y[0] - 'A';
            int r = stoi(y.substr(1,y.size()));
            Y = sheet[r][c];
       }else Y = stoi(y);
       return X+Y;
    }
};

/**
 * Your Spreadsheet object will be instantiated and called as such:
 * Spreadsheet* obj = new Spreadsheet(rows);
 * obj->setCell(cell,value);
 * obj->resetCell(cell);
 * int param_3 = obj->getValue(formula);
 */