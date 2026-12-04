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

    unordered_map<int, int> counter;

    int num;
    while (input >> num){
        counter[num]++;
    }
    input.close();

    vector<pair<int, int>> freq(counter.begin(), counter.end());
    sort(freq.begin(), freq.end(),[](const auto& a, const auto& b) {
        return a.second > b.second; 
    });

    cout << (freq[0].first)*(freq[1].first)*(freq[2].first);
    return 0;
}