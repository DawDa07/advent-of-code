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
    vector<char> barcodes;
    while (getline(input, line)){
        for (char w : line){
            barcodes.push_back(w);
        }
    }
    int ans = 0;
    int okay;
    bool solved = false;
    for(int i=1; i<=barcodes.size(); i++){
        vector<char> temp(i, '0');
        for (int j=0; j<barcodes.size(); j++){
            int cur = j % i;
            if(barcodes[j] == '?'){
                okay = 1;
            }
            else if (temp[cur] == '0'){
                temp[cur] = barcodes[j];
            }else{
                if (temp[cur] != barcodes[j]){
                    break;
                }
            }
            if(j == barcodes.size() - 1){
                ans += i;
                solved = true;
                break;
            }
        }
        if (solved == true) break;
    }

    cout << ans;

    return 0;
}