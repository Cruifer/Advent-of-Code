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
        int min_key = ids.begin()->first, min_value = ids[min_key];
        for(auto id : ids){
            if(id.second < min_value){
                min_key = id.first;
                min_value = id.second;
            }
        }
        multiplier *= min_key;
        ids.erase(min_key);
    }
    cout << multiplier;
    return 0;
}
