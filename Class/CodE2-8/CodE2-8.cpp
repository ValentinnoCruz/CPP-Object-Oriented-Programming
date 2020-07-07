#include <iostream>
#include <string.h>

using namespace std;

void modify1(char** arr, int r, int c, char* rep, char* with) {
	int flag = 0;
	for (int i = 0; i < r; i++) {
		flag = 0;
		for (int j = 0; j < c; j++) {
			for (int k = 0; k < strlen(rep); k++) {
				if (arr[i][j] == rep[k]) {
					arr[i][j] = with[k];
					flag = 1;
					break;
				}

			}
			if (flag == 1)
				break;
		}
	}
}
void modify2(char** arr, int r, int c, char* rep, char* with) {
	int flag = 0;
	for (int i = 0; i < r; i++) {
		flag = 0;
		for (int j = 0; j < c; j++) {
			for (int k = 0; k < strlen(with); k++) {
				if (arr[i][j] == with[k]) {
					arr[i][j] = rep[k];
					flag = 1;
					break;
				}
			}
			if (flag == 1)
				break;
		}
	}
}

void sort(char** arr, int r, int c, char* rep, char* with) {
	char buffer[80];
	for (int i = 0; i < r; i++) {
		for (int j = 0; j < r - 1; j++) {
			if (strcmp(arr[j], arr[j + 1]) > 0) {
				strcpy(buffer, arr[j + 1]);
				strcpy(arr[j + 1], arr[j]);
				strcpy(arr[j], buffer);
			}
		}
	}
}

void print(char** array, int row) {
	for (int i = 0; i < row; i++) {
		cout << array[i] << endl;
	}
}

int main() {


	char* replace;
	char* with;
	char** array;
	int row;
	int col;

	char buffer[80];

	cout << "Modify the sort order by swapping these characters." << endl;
	cin >> buffer;
	replace = new char[strlen(buffer) + 1];
	strcpy(replace, buffer);
	
	cout << "With the following characters" << endl;
	cin >> buffer;
	with = new char[strlen(buffer) + 1];
	strcpy(with, buffer);

	cout << "Read in a 2 dimensional array of characters and sort by Row" << endl;
	cout << "Input the number of rows <= 20" << endl;
	cin >> row;
	cout << "Input the maximum number of columns <=20" << endl;
	cin >> col;


	cout << "Now input the array." << endl;
	array = new char* [row];
	for (int i = 0; i < row; i++) {
		cin >> buffer;
		array[i] = new char[strlen(buffer) + 1];
		strcpy(array[i], buffer);
	}

	modify1(array, row, col, replace, with);
	sort(array, row, col, replace, with);
	modify2(array, row, col, replace, with);
	

	cout << "The Sorted Array" << endl;
	print(array, row);



	return 0;
}