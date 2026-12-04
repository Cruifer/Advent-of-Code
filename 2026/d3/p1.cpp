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
                for(int j = 1; row + j < rows and column + j < columns; ++j){
                    if(lines[row][column + j] == '#' and lines[row + j][column] == '#' and lines[row + j][column + j] == '#'){
                        ++counter;
                    }
                }
            }
        }
    }
    cout << counter;
    return 0;
}
