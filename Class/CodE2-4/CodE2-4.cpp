#include <iostream>//cin,cout
#include <vector>//vectors<>
#include <iomanip>//Format setw(),right
using namespace std;

//User Libraries Here


//Global Constants Only, No Global Variables


//Allowed like PI, e, Gravity, conversions, array dimensions necessary

const int COLMAX=2;//Two columns needed, even and odd

//Function Prototypes Here

void read(vector<int> &, vector<int> &);
void copy(vector<int>, vector<int>,int [][COLMAX]);
void prntVec(vector<int>, vector<int>,int);//int n is the format setw(n)
void prntAry(const int [][COLMAX],int,int,int);

//Program Execution Begins Here

int main(int argc, char** argv) {

//Declare all Variables Here
    const int ROW=80; //No more than 80 rows
    int array[ROW][COLMAX]; //Really, just an 80x2 array, even vs. odd
    vector<int> even(0),odd(0); //Declare even,odd vectors

    //Input data and place even in one vector odd in the other
    read(even,odd);

    //Now output the content of the vectors
    prntVec(even,odd,10); //Input even, odd vectors with setw(10);

    //Copy the vectors into the 2 dimensional array
    copy(even,odd,array);

    //Now output the content of the array
    prntAry(array,even.size(),odd.size(),10);

//Exit

return 0;

}

    void read(vector<int>& even, vector<int>& odd) { //function read
    int n;
        cout << "Input the number of integers to input." << endl;
        cin >> n; //read number of input
        cout << "Input each number." << endl;
    for(int i = 0; i < n; i++) { //iterate over n and get each number
    int temp;
        cin >> temp;
    if(temp%2 == 0) { //if number is even, push into even vector
        even.push_back(temp);
    }
    else { //else into odd vector
        odd.push_back(temp);
    }
    }
    }
    void prntVec(vector<int> even, vector<int> odd, int width) {
    
    //setw sets width between two prints, look up documentation for more info
    cout << setw(width) << "Vector" << setw(width) << "Even" << setw(width) << "Odd" << endl;
    int maxOne = (even.size() >= odd.size()) ? 0:1;

    //find one with max size
    for(int i = 0; i < max(even.size(), odd.size()); i++) { //iterate over all till max size is reached
    if(i < min(even.size(), odd.size())) { //while both even and odd have content, print even and odd both
        cout << setw(width) << "" << setw(width) << even[i] << setw(width) << odd[i] << endl;
    }

    else {
    if(maxOne == 0) //once minimum one is over, print the max one
        cout << setw(width) << "" << setw(width) << even[i] << endl;
    else
        cout << setw(width) << "" << setw(width) << "" << setw(width) << odd[i] << endl;
    }
    }
    }
    void copy(vector<int> even, vector<int> odd, int arr[][COLMAX]) {
    for (int i = 0; i < even.size(); i++) { //iterate over even and assign to arr
        arr[i][0] = even[i];
    }
    for(int i = 0; i < odd.size(); i++) { //iterate over odd and assign to arr
        arr[i][1] = odd[i];
    }
    }

    void prntAry(const int arr[][COLMAX], int evensize, int oddsize, int width) {
    //setw sets width between two prints, look up documentation for more info
    cout << setw(width) << "Array" << setw(width) << "Even" << setw(width) << "Odd" << endl;
    int maxOne = (evensize >= oddsize) ? 0:1;

    //find one with max size
    for(int i = 0; i < max(evensize, oddsize); i++) { //iterate over all till max size
    if(i < min(evensize, oddsize)) { //while both even and odd have content, print even and odd
        cout << setw(width) << "" << setw(width) << arr[i][0] << setw(width) << arr[i][1] << endl;
    }
    else {
    if(maxOne == 0) //once minimum is over,print the max one
        cout << setw(width) << "" << setw(width) << arr[i][0] << endl;
    else
        cout << setw(width) << "" << setw(width) << "" << setw(width) << setw(width) << arr[i][1] << endl;
    }
    }
    }