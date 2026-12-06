#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool is_nice(string line){
    bool flag = false;
    int counter = 0;    
    for(int j = 0; j < line.size(); ++j){
        switch(line[j]){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                ++counter;
                break;
        }
    }
    flag = counter >= 3;
    if(!flag){
        return flag;
    }
    flag = false;
    for(int i = 0; i < line.size() - 1; ++i){
        if(line[i] == line[i + 1]){
            flag = true;
            break;
        }
    }
    if(!flag){
        return flag;
    }
    for(int k = 0; k < line.size() - 1; ++k){
        string tl = line.substr(k, 2);
        if(tl == "ab" or tl == "cd" or tl == "pq" or tl == "xy"){
            return false;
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
