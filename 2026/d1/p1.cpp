#include <iostream>
#include <fstream>
#include <unordered_map>

using namespace std;

int main(){
    string line;
    unordered_map<int, int> ids;
    ifstream input("input.txt");
    if(input.is_open()){
        while(getline(input, line)){
            ids[stoi(line)]++;
        }
        input.close();
    }
    int multiplier = 1; 
    for(int i = 0; i < 3; ++i){
        int max_key = ids.begin()->first, max_value = ids[max_key];
        for(auto id : ids){
            if(id.second > max_value){
                max_key = id.first;
                max_value = id.second;
            }
        }
        
        multiplier *= max_key;
        ids.erase(max_key);
    }
    cout << multiplier;
    return 0;
}
