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

    cout << command.length()*6 - 5;

    return 0;
}