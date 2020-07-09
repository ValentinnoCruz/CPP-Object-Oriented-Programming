/* 
 * File:   
 * Author: 
 * Created on 
 * Purpose:  
 */

//System Libraries
#include <iostream>
using namespace std;

//User Libraries

//Global Constants - No Global Variables
//Only Universal Constants, Math, Physics, Conversions, Higher Dimensions

struct MonthlyBudget {
    float Housing;
    float utilities;
    float HouseExp;
    float Trans;
    float Food;
    float Med;
    float Insur;
    float Ent;
    float Clothing;
    float Misc;
};
//Function Prototypes
    void GetBudget(MonthlyBudget &);
    void DisplayReport(MonthlyBudget);

//Execution Begins Here
int main(int argc, char** argv) {
    //Set Random Number seed
    
    //Declare Variable Data Types and Constants
    MonthlyBudget budget;
    
    GetBudget(budget);
    
    DisplayReport(budget);
    
    system("pause");
    
    return 0;
}
    
    //Initialize Variables
    
    //Process or map Inputs to Outputs
    
    //Display Outputs

    //Exit stage right!


void GetBudget(MonthlyBudget &b){
    cout << "Inputting Data of Student Budget" << endl;
    
    cout << "Enter amount for housing:";
    cin >> b.Housing;
    
    cout << "Enter amount spent for utilities:";
    cin >> b.utilities;
    
    cout << "Enter amount spent for HouseExp:";
    cin >> b.HouseExp;

    cout << "Enter amount spent for Trans:";
    cin >> b.Trans;

    cout << "Enter amount spent for Food:";
    cin >> b.Food;
    
    cout << "Enter amount spent for Medical:";
    cin >> b.Medical;
    
    cout << "Enter amount spent for Insur:";
    cin >> b.Insur;
    
    cout << "Enter amount spent for Ent:";
    cin >> b.Ent;
    
    cout << "Enter amount spent for Clothing:";
    cin >> b.Clothing;
    
    cout << "Enter amount spent for Misc:";
    cin >> b.Misc;
}

void DisplayReport(MonthlyBudget b){
    float difference, Total;
    cout << "\n\n****Report****"<<endl;
    difference = 500 - b.Housing;
    
    //checking confitions for each member of structure
    if (difference >=0){
        cout<<"Housing Expenses is UNDER Budget"<<endl;
    
    
    else if (difference < 0){
        cout<< "Housing Expenses is OVER Budget" << endl;
    }
    
difference = 150 - b.utilities;
    
    if (difference >= 0){
        cout<<"Utilities Expenses is UNDER Budget"<< endl;
    
    else if (difference < 0)
        cout << "Utilities Expenses is OVER Budget" <<endl;
    }
difference = 65 - b.HouseExp;
    if (difference >= 0){
        cout << "HouseHold Expenses is UNDER Budget"<<endl; 
    
    else if (difference < 0){
        cout<< "HouseHold Expenses is OVER Budget"<< endl;
    }
    
difference = 50 - b.Trans;
    if (difference >= 0){
    cout << "Transportation Expenses is UNDER Budget"<<endl; 
    
    else if (difference < 0){
    cout<< "Transportation Expenses is OVER Budget"<< endl;
    }
    
difference = 250 - b.Food
    if (difference >= 0){
    cout << "Food Expenses is UNDER Budget"<<endl;
    
    else if (difference < 0){
    cout<< "Food Expenses is OVER Budget"<< endl;
    }
    
difference = 100 - b.Insur;
    if (difference >= 0){
    cout << "Insurance Expenses is UNDER Budget"<<endl; 
    
    else if (difference < 0){
    cout<< "Insurance Expenses is OVER Budget"<< endl;
    }
    
difference = 150 - b.Ent;
    if (difference >= 0){
    cout << "Entertainment Expenses is UNDER Budget"<<endl; 
    
    else if (difference < 0)
    cout<< "Entertainment Expenses is OVER Budget"<< endl;
    }
    
difference = 50 - b.Misc;
    if (difference >= 0){
    cout << "Misc. Expenses is UNDER Budget"<<endl; 
    
    else if (difference < 0){
    cout<< "Misc. Expenses is OVER Budget"<< endl;
    }
    
    
//Eval the total budget
Total = b.Clothing + b.Ent + b.Food + b.HouseExp + b.Housing + b.Insur + b.Medical
        + b.Trans + b.utilities + b.Misc;
        
        //condition to check for entire monthly budget
        if (Total>1420){
        cout << "Monthly Expenses are OVER the Budget" <<endl;
        
        else{
        cout << "Monthly Expenses are UNDER the Budget"<<endl;
        }
}

    //end display Report
    
