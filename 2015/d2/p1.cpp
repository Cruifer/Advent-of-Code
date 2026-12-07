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
	int total_surface = 0;
	if(input.is_open()) {
		while(getline(input, line)) {
			int l, w, h;
			sscanf(line.c_str(), "%dx%dx%d", &l, &w, &h);
			total_surface += 2 * (l * w + w * h + l * h) + l * w * h / max(max(l, w), h);
		}
		input.close();
	}
	cout << total_surface;
	return 0;
}
