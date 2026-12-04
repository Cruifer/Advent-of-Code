#include <iostream>
#include <fstream>

using namespace std;

int find_distance(string waypoints, string program) {
	int distance = 0;
	for(int i = 0; i < program.size(); ++i) {
		do {
			++distance;
		} while(program[i] != waypoints[distance % waypoints.size()]);
	}
	return distance;
}

int main() {
	string program;
	ifstream input("input.txt");
	if(input.is_open()) {
		getline(input, program);
		input.close();
	}
	cout << find_distance("roygbv", program);
	return 0;
}
