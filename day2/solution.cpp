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
    string line, command;
    while (getline(input, line)){
        command = line;
    }
    unordered_map<char, int> colours = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };

    int ans = colours[command[0]];
    if (command[0] == 'r') ans = 6;

    for(int i=1; i<command.length(); i++){
        int prev = colours[command[i-1]], cur = colours[command[i]];

        if (cur > prev){
            ans += cur - prev;
        }else{
            ans += 6 - prev +cur;
        }
    }

    cout << ans;

    return 0;
}