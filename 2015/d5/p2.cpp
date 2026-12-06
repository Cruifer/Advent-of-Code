#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool is_nice(string line){
    bool flag = false;
    for(int i = 0; i < line.size() - 2; ++i){
        if(line[i] == line[i + 2]){
            flag = true;
            break;
        }
    }
    if(!flag){
        return flag;
    }
    flag = false;
    for(int k = 0; k < line.size() - 3; ++k){
        string tl1 = line.substr(k, 2);
        for(int h = k + 2; h < line.size() - 1; ++h){
            string tl2 = line.substr(h, 2);
            if(tl1 == tl2){
                flag = true;
                break;
            }
            if(flag){
                break;
            }
        }
    }
    return flag;
}

int main(){
    string line;
    ifstream input("input.txt");
    int counter = 0;
    if(input.is_open()){
        while(getline(input, line)){
            if(is_nice(line)){
                ++counter;
            }
        }
        input.close();   
    }
    cout << counter;
    return 0;
}
