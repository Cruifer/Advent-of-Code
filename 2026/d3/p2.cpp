#include <fstream>
#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<string> lines;
    string line;
    ifstream input("input.txt");
    if(input.is_open()){
        while(getline(input, line)){
            lines.push_back(line);
        }
        input.close();   
    }
    int rows = lines.size();
    int columns = lines[0].size();
    int counter = 0;
    for(int row = 0; row < rows; ++row){
        for(int column = 0; column < columns; ++column){
            if(lines[row][column] == '#'){
                for(int a = 0; a < rows; ++a){
                    for(int j = 1; row + j + a < rows and column + j < columns and column - a >= 0; ++j){
                        if(lines[row + a][column + j] == '#' and lines[row + j][column - a] == '#' and lines[row + j + a][column + j - a] == '#'){
                            ++counter;
                        }
                    }
                }
            }
        }
    }
    cout << counter;
    return 0;
}
