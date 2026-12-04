#include <iostream>
#include <fstream>

using namespace std;

int main() {
	string program;
	ifstream input("input.txt");
	if(input.is_open()) {
		getline(input, program);
		input.close();
	}
	string waypoints = "roygbv";
	int distance = 0;
	for(int i = 0; i < program.size(); ++i) {
		do {
			++distance;
		} while(program[i] != waypoints[distance % waypoints.size()]);
	}
	cout << distance;
	return 0;
}
