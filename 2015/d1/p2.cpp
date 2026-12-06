#include <fstream>
#include <iostream>

using namespace std;

int main(){
    string line;
    ifstream input("input.txt");
    if(input.is_open()){
        getline(input, line);
        input.close();   
    }
    int position = 0;
    for(int i = 0; i < line.size(); ++i){
        switch(line[i]){
            case '(': 
                ++position;
                break;
            case ')':
                --position;
                break;
        }
        if(position == -1){
            cout << i + 1;
            return 0;
        }
    }
}
