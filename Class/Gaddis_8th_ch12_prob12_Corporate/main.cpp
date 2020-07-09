#include <iostream>
#include <string> //to work with strings
#include <fstream>
using namespace std;

//define the struct as requested by exercise
struct itemData{
    char description[50];
    int quantity;
    double wholeSaleCost;
    double retailCost;
    char date[11];
};

//function prototypes
void addNewRecord(string);
void displayExistingRecord(string);
void changeExistingRecord(string);
bool dateValidation(char []);
long numEntries(fstream &, itemData);

int main()
{
    //declare string variable to store file name from user
    //then read
    string fileName;
    cout << "Hello. Please enter the name of the file.\n";
    cin >> fileName;


    cout << "Please enter a choice from the menu:\n";
    //to read and store user's menu choice
    int choice;
    //do-while loop to display menu repeatedly
    do{
        //display menu
        cout << "1. Add new records to file.\n";
        cout << "2. Display existing record.\n";
        cout << "3. Change existing record.\n";
        cout << "4. Quit.\n";

        //read user's choice
        cin >> choice;

        //validate choice input
        while(choice != 1 && choice != 2 && choice != 3 && choice != 4){
            cout << "Please enter a valid menu choice!\n";
            cin >> choice;
        }

        //use switch case statement to determine between different choices
        //of menu
        switch(choice){
        case 1:
            addNewRecord(fileName);
            break;
        case 2:
            displayExistingRecord(fileName);
            break;
        case 3:
            changeExistingRecord(fileName);
            break;
        case 4:
            break;
        }
    } while(choice != 4);


    //return 0 to mark successful termination
    return 0;
}

void addNewRecord(string fileName){
    //declare files stream object and open file
    //in binary and append mode
    fstream dataFile(fileName, ios::out | ios::binary | ios::app);

    //check if file opened correctly
    if(!dataFile){
        cout << "ERROR opening file. Please try again!\n";
        exit(0);
    }

    //declare new struct
    itemData item;

    //read data into item struct
    cout << "Enter item description:\n";
    cin >> item.description;

    cout << "Enter item quantity:\n";
    cin >> item.quantity;
    //validate quantity
    while(item.quantity < 0){
        cout << "Please enter a value greater than 0!\n";
        cin >> item.quantity;
    }

    cout << "Enter item wholesale cost:\n";
    cin >> item.wholeSaleCost;
    //validate wholesale cost
    while(item.wholeSaleCost < 0){
        cout << "Please enter a value greater than 0!\n";
        cin >> item.wholeSaleCost;
    }

    cout << "Enter item retail cost:\n";
    cin >> item.retailCost;
    //validate retail cost
    while(item.retailCost < 0){
        cout << "Please enter a value greater than 0!\n";
        cin >> item.retailCost;
    }

    cout << "Enter item date of addition in format DD/MM/YYYY:\n";
    cin >> item.date;
    //validate date of addition
    dateValidation(item.date);
    while(!dateValidation(item.date)){
        cout << "Please enter a valid date!\n";
        cin >> item.date;
    }

    cout << "Now writing to file...\n";
    //write into the file
    dataFile.write(reinterpret_cast<char *>(&item), sizeof(item));
    cout << "Done writing!\n";

    //don't forget to close file
    dataFile.close();
}

void displayExistingRecord(string fileName){
    //declare file stream object and open file
    //in binary input mode
    fstream dataFile(fileName, ios::in | ios::binary);

    //temporary struct to store retrieved data
    itemData temp;

    //variable to store number of entry to be retrieved
    long entry;

    //prompt user to enter number and read
    cout << "Which entry do you want to retrieve?\n";
    cin >> entry;
    //validate entry input
    while(entry > numEntries(dataFile, temp) || entry < 1){
        cout << "Please enter a valid entry number";
        cout << "between 1 and " << numEntries(dataFile, temp) << "!\n";
        cin >> entry;
    }

    //move to that entry's position in file
    dataFile.seekg((entry-1)*sizeof(temp), ios::beg);

    //read entry from file
    dataFile.read(reinterpret_cast<char *>(&temp), sizeof(temp));

    //display entry;
    cout << "Item description:\n";
    cout << temp.description << endl;
    cout << "Item quantity:\n";
    cout << temp.quantity << endl;
    cout << "Item wholesale cost:\n";
    cout << temp.wholeSaleCost << endl;
    cout << "Item retail cost:\n";
    cout << temp.retailCost << endl;
    cout << "Item date of addition:\n";
    cout << temp.date << endl;

    //close file
    dataFile.close();
}

void changeExistingRecord(string fileName){
    //declare file stream object and open file
    //in binary input and output mode
    fstream dataFile(fileName, ios::in | ios::out | ios::binary);

    //temporary struct to store retrieved data
    itemData temp;

    //variable to store number of entry to be changed
    long entry;

    //prompt user to enter number and read
    cout << "Which entry do you want to retrieve?\n";
    cin >> entry;
    //validate entry input
    while(entry > numEntries(dataFile, temp) || entry < 1){
        cout << "Please enter a valid entry number";
        cout << "between 1 and " << numEntries(dataFile, temp) << "!\n";
        cin >> entry;
    }

    //move to that entry's position in file
    dataFile.seekg((entry-1)*sizeof(temp), ios::beg);

    //read entry from file
    dataFile.read(reinterpret_cast<char *>(&temp), sizeof(temp));

    //display entry
    cout << "Item description:\n";
    cout << temp.description << endl;
    cout << "Item quantity:\n";
    cout << temp.quantity << endl;
    cout << "Item wholesale cost:\n";
    cout << temp.wholeSaleCost << endl;
    cout << "Item retail cost:\n";
    cout << temp.retailCost << endl;
    cout << "Item date of addition:\n";
    cout << temp.date << endl;

    //update information
    cout << "Enter updated data:\n";
    cout << "Enter item description:\n";
    cin >> temp.description;

    cout << "Enter item quantity:\n";
    cin >> temp.quantity;
    //validate quantity
    while(temp.quantity < 0){
        cout << "Please enter a value greater than 0!\n";
        cin >> temp.quantity;
    }

    cout << "Enter item wholesale cost:\n";
    cin >> temp.wholeSaleCost;
    //validate wholesale cost
    while(temp.wholeSaleCost < 0){
        cout << "Please enter a value greater than 0!\n";
        cin >> temp.wholeSaleCost;
    }

    cout << "Enter item retail cost:\n";
    cin >> temp.retailCost;
    //validate retail cost
    while(temp.retailCost < 0){
        cout << "Please enter a value greater than 0!\n";
        cin >> temp.retailCost;
    }

    cout << "Enter item date of addition in format DD/MM/YYYY:\n";
    cin >> temp.date;
    //validate date of addition
    while(!dateValidation(temp.date)){
        cout << "Please enter a valid date!\n";
        cin >> temp.date;
    }

    //move write position to that specific entry
    dataFile.seekp((entry-1)*sizeof(temp), ios::beg);

    //write updated data to file
    dataFile.write(reinterpret_cast<char *>(&temp), sizeof(temp));

    //close file
    dataFile.close();
}

bool dateValidation(char date[11]){
    //check separators
    if(date[2] != '/' && date[5] != '/')
        return false;

    //convert the char array to numbers accessing relevant indexes
    int day = (date[0]-'0')*10 + (date[1]-'0');
    int month = (date[3]-'0')*10 + (date[4]-'0');
    int year = (date[6]-'0')*1000 + (date[7]-'0')*100
                + (date[8]-'0')*10 + (date[9]-'0');

    //validate for day, month then year
    if(day < 1 || day > 31)
        return false;
    else if(month < 1 || month > 12)
        return false;
    else if(year < 2000 || year > 2018)
        return false;

    return true;
}

long numEntries(fstream &dataFile, itemData temp){
    //move to end of file
    dataFile.seekg(0L, ios::end);

    //return the number of bytes divided by
    //size of struct, which will give us number
    //of entries
    return (dataFile.tellg())/(sizeof(temp));
}
