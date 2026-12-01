class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            unordered_set<char> seen;
            for(int j = 0; j < 9; j++){
                char c = board[i][j];
                if(c == '.'){
                    continue;
                }

                if(seen.count(c)){
                    return false;
                }
                seen.insert(c);
            }
        }

        for(int j = 0; j < 9; j++){
            unordered_set<char> seen;
            for(int i = 0; i < 9; i++){
                char c = board[i][j];
                
                if(c == '.'){
                    continue;
                }

                if(seen.count(c)){
                    return false;
                }

                seen.insert(c);
            }
        }
        
        for(int row = 0; row < 9; row = row + 3){
            for(int col = 0; col < 9; col = col + 3){
                unordered_set<char> seen;

                for(int i = row; i < row + 3; i++){
                    for(int j = col; j < col + 3; j++){
                        char c = board[i][j];

                        if(c == '.'){
                            continue;
                        }

                        if(seen.count(c)){
                            return false;
                        }

                        seen.insert(c);
                    }
                }

            }
            
        }
        

        return true;
    }
};
