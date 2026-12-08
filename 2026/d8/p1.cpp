#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>

using namespace std;

string reverse_string(string line){
    string result = "";
    for(int j = line.size() - 1; j >= 0; --j){
        result += line[j];
    }
    return result;
}

int main() {
	string line;
	ifstream input("input.txt");
	char seed[9];
    int password_start, password_length;
	if(input.is_open()) {
		while(getline(input, line)) {
            if(line.rfind("Seed", 0) == 0) {
			    sscanf(line.c_str(), "Seed: %s", &seed);
            } else if(line.rfind("Password start", 0) == 0) {
                sscanf(line.c_str(), "Password start: %d", &password_start);
            } else if(line.rfind("Password length", 0) == 0) {
                sscanf(line.c_str(), "Password length: %d", &password_length);
            }
        }
        input.close();
	}
	string password = seed;
	for(int i = 0; password.size() < password_start + password_length; ++i){
        password += reverse_string(password.substr(i, i + 1)); 
	}
	cout << password.substr(password_start - 1, password_length);
	return 0;
}
