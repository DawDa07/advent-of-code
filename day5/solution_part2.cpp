// PART 2
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <queue>

using namespace std;

int functions(int command, int input){
    if (command == 0){
        if (input == 0){
            return 9;
        }else{
            return input*10 + 9;
        }
    }else if (command == 1){
        int times = 1;
        int r=0;
        if (input == 0){
            return 2;
        }else{
            while (input > 0){
                int last = input % 10;
                if (last == 0){
                    last = 2;
                }
                r = r + last*times;
                times *= 10;
                input /= 10;
            }
        }
        return r;
    }else if (command == 2){
        int times = 1;
        int r=0;
        if (input == 1){
            return 9;
        }else{
            while (input > 0){
                int last = input % 10;
                if (last == 1){
                    last = 9;
                }
                r = r + last*times;
                times *= 10;
                input /= 10;
            }
        }
        return r;
    }else if (command == 3){
        return input * 7;
    }else if (command == 4){
        return input/10;
    }else if (command == 5){
        return input/2;
    }else if (command == 6){
        return input*8;
    }else if (command == 7){
        if (input == 0){
            return 4;
        }else{
            return input*10 + 4;
        }
    }else if (command == 8){
        int octal = 0;
        int place = 1;

        while(input != 0){
            int remainder = input % 8;
            octal += remainder * place;
            input /= 8;
            place *= 10;
        }
        return octal;
    }
    return 1;
}


int main(){
    vector<bool> visited(10000, false);
    queue<int> q;
    int ans = 0;
    visited[0] = true;
    q.push(0);

    while (!q.empty()){
        int curr = q.front();
        q.pop();
        
        for (int i=0; i<9; i++){
            int next = functions(i, curr);

            if (next < 10000 && !visited[next]){
                visited[next] = true;
                q.push(next);
                ans += next;
            }
        }
    }

     
    cout << ans;

    return 0;
}