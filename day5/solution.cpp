// PART 1
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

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
    unordered_map<int, int> nums;

    int ans = 0;

    for (int i=0; i<=8; i++){
        int first = functions(i, 0);
        if (nums.count(first) == 0){
            ans += first;
            auto [it, inserted] = nums.insert({first, 1});
        }
        for (int j=0; j <= 8; j++){
            int second = functions(j, first);
            if (nums.count(second) == 0){
                ans += second;
                auto [it, inserted] = nums.insert({second, 1});
            }
            for (int h=0; h < 9; h++){
                int third = functions(h, second);
                if (nums.count(third) == 0){
                    ans += third;
                    auto [it, inserted] = nums.insert({third, 1});
                }   
            }
        }

    }    
    cout << ans;

    return 0;
}