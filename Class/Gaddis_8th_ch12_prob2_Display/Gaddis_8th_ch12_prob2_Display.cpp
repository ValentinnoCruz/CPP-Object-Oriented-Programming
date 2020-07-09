#include <iostream>
#include <string> //to work with strings
#include <fstream>
using namespace std;



int main()
{
    //declare string variable to get fileName from user
    string fileName;
    string lineRead;

    //define file stream object used for input only
    ifstream inputFile;

    //prompt user to enter filename
    //then read
    cout << "Please enter the name of the file you wish to read.\n";
    cin >> fileName;

    //open file
    inputFile.open(fileName);

    //display error message if error occurred while opening
    if(!inputFile)
        cout << "Error opening file, or file doesn't exist!";

    //ignore the newline character left in keyboard buffer
    cin.ignore();

    //read from file until end of file is reached
    for(int counter = 1; !inputFile.eof(); counter++){
        //check if next 24 lines have been printed
        //if yes, user should hit a key to continue
        //use mod 25 because the counter has incremented
        //after 24th line
        if(counter % 15 == 0){
            system("Pause");
        }

        //read line and print it
        getline(inputFile, lineRead);
        cout << lineRead << endl;
    }

    //don't forget to close file
    inputFile.close();

    //return 0 to mark successful termination
    return 0;
}