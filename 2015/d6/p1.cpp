#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>

using namespace std;

int main() {
	string line;
	ifstream input("input.txt");
	const int XMIN = 0, XMAX = 999, YMIN = 0, YMAX = 999;
	int grid[XMAX + 1][YMAX + 1] = {};
	if(input.is_open()) {
		while(getline(input, line)) {
			int x1, y1, x2, y2;
			if(line.rfind("turn on", 0) == 0) {
				sscanf(line.c_str(), "turn on %d,%d through %d,%d", &x1, &y1, &x2, &y2);
				for(int i = x1; i <= x2; ++i) {
					for(int j = y1; j <= y2; ++j) {
						grid[i][j] = 1;
					}
				}
			} else if(line.rfind("turn off", 0) == 0) {
				sscanf(line.c_str(), "turn off %d,%d through %d,%d", &x1, &y1, &x2, &y2);
				for(int i = x1; i <= x2; ++i) {
					for(int j = y1; j <= y2; ++j) {
						grid[i][j] = 0;
					}
				}
			} else if(line.rfind("toggle", 0) == 0) {
				sscanf(line.c_str(), "toggle %d,%d through %d,%d", &x1, &y1, &x2, &y2);
				for(int i = x1; i <= x2; ++i) {
					for(int j = y1; j <= y2; ++j) {
						if (grid[i][j] == 0) {
							grid[i][j] = 1;
						} else if (grid[i][j] == 1) {
							grid[i][j] = 0;
						}
					}
				}
			}
		}
		input.close();
	}
	int counter = 0;
	for(int i = XMIN; i <= XMAX; ++i) {
		for(int j = YMIN; j <= YMAX; ++j) {
			counter += grid[i][j];
		}
	}
	cout << counter;
	return 0;
}
