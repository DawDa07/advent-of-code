// PART 1
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

int main(){
    ifstream input("input.txt");
    string line;
    vector<vector<char>> barcodes;
    while (getline(input, line)){
        vector<char> code = {};
        for (char w : line){
            code.push_back(w);
        }
        barcodes.push_back(code);
    }
    int ans = 0;
    int okay;
    for (int c=0; c<barcodes.size(); c++){
        bool solved = false;
        for (int i=1; i<=barcodes[c].size(); i++){
            vector<char> temp(i, '0');
            for (int j=0; j<barcodes[c].size(); j++){
                int cur = j % i;
                if(barcodes[c][j] == '?'){
                    okay = 1;
                }
                else if (temp[cur] == '0'){
                    temp[cur] = barcodes[c][j];
                }else{
                    if (temp[cur] != barcodes[c][j]){
                        break;
                    }
                }
                if(j == barcodes[c].size() - 1){
                    ans += i;
                    solved = true;
                    break;
                }
            }
            if (solved == true) break;
        }
    }

    cout << ans;

    return 0;
}