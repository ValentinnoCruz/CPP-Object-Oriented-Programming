#include <iostream>
#include <cstring>

using namespace std;
//global constants
#define MAX_LEN 20
//function prototypes
int read(char []);
void sort(char [], int);
void print(const char [], int);

//Program Execution Begins Here
int main(int argc, char** argv){
    int size;
    char *array;

    cout <<"Read in a 1 dimensional array of characters and sort\n";
    cout<<"Input the array size where size <= 20"<<endl;
    cout<<"Now read the Array"<<endl;

    //size input

    cin >> size;

    //check if size does not exceed max limit
    if(size > MAX_LEN){
        cout << "Size exceeds limit";
    return 0;
    }
    else {
    //read input array
    int c = read(array);
    
    //check if correct number of characters are input
    if(c > size)
        cout << "Input size greater than specified.\n";
    else if(c < size)
        cout << "Too less inputs.\n";
    //if correct input is given, sort and display
    else {
        sort(array, size);
        print(array, size);
        cout<<endl;
    }
}
return 0;
}

    //function to read a character array and return its length
    int read(char array[]) {
        cin >> array;
    return strlen(array);
    }
    
    //function to sort an array using insertion sort
    void sort(char array[], int size) {
    int i, j;
    char key;
    for (i = 1; i < size; i++) {
    key = array[i];
    j = i - 1;
    
    
    /*
    Move elements of array[0..i-1], to one position
    forward based on some tests
    */
    while (j >= 0 && array[j] > key) {
        array[j + 1] = array[j];
        j = j - 1;
    }
        array[j + 1] = key;
    }
    }
    //function to print the array
    void print(const char array[], int size) {
    for(int i = 0; i < size; i++) cout << array[i];
    
   
}