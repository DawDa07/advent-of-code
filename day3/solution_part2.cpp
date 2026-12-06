// PART 2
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
    vector<vector<char>> forest;
    while (getline(input, line)){
        vector<char> tree = {};
        for (char i : line){
            tree.push_back(i);
        }
        forest.push_back(tree);
    }

    int ans = 0;

    for (int i=0; i < forest.size()-1; i++){
        for (int j=0; j < forest[0].size()-1; j++){
            for (int x = 1; x < 141; x++){
                if (i + x > 140 || j + x > 140){
                    continue;
                } else{
                    if (forest[i][j] == '#' && forest[i+x][j] == '#' && forest[i][j+x] == '#' && forest[i+x][j+x] == '#'){
                        ans ++;
                    }
                }

            }
        }
    }


    for (int i=0; i < forest.size()-1; i++){
        for (int j=0; j < forest[0].size()-1; j++){
            for (int x = 1; x < 141; x++){
                for (int y = 1; y < 141; y++){
                    if (j + x > 140 || j - y < 0){
                        continue;
                    }else if (i + x + y > 140){
                        continue;
                    }else{
                        if (forest[i][j] == '#' && forest[i+y][j+x] == '#' && forest[i+x][j-y] == '#' && forest[i+x+y][j+x-y] == '#'){
                            ans ++;
                        }
                    }
                }

            }
        }
    }



    cout << ans;


    return 0;
}