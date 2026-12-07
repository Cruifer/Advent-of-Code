#include <iostream>
#include <fstream>
#include <string>
#include <cmath>

using namespace std;

int max(int a, int b){
    return (a + b + abs(a - b))/ 2;
}

int main() {
	string line;
	ifstream input("input.txt");
	int total_ribbon = 0;
	if(input.is_open()) {
		while(getline(input, line)) {
			int l, w, h;
			sscanf(line.c_str(), "%dx%dx%d", &l, &w, &h);
			total_ribbon += 2 * (l + w + h - max(max(l, w), h)) + l * w * h;
		}
		input.close();
	}
	cout << total_ribbon;
	return 0;
}
