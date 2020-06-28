/* 
 * File:
 * Author: valentinno cruz
 * Date: 06/ 25 / 2020
 * Purpose: Code-e practice
 * Version:
 */

//System Libraries - Post Here
#include <iostream>
#include<iomanip>
using namespace std;

//User Libraries - Post Here

//Global Constants - Post Here
//Only Universal Physics/Math/Conversions found here
//No Global Variables
//Higher Dimension arrays requiring definition prior to prototype only.

//Function Prototypes - Post Here

//Execution Begins Here
int main(int argc, char** argv) {
    //Set random number seed here when needed
    
    //Declare variables or constants here
    //7 characters or less
      int n1, n2, n3, n4;

    cin>>n1>>n2>>n3>>n4;

    cout<<showpoint<<fixed;

    cout<<setw(9)<<n1

        <<setw(10)<<setprecision(1)<<(double)n1

        <<setw(10)<<setprecision(2)<<(double)n1<<endl;

    cout<<setw(9)<<n2

        <<setw(10)<<setprecision(1)<<(double)n2

        <<setw(10)<<setprecision(2)<<(double)n2<<endl;

    cout<<setw(9)<<n3

        <<setw(10)<<setprecision(1)<<(double)n3

        <<setw(10)<<setprecision(2)<<(double)n3<<endl;

    cout<<setw(9)<<n4

        <<setw(10)<<setprecision(1)<<(double)n4

        <<setw(10)<<setprecision(2)<<(double)n4;
        
    //Initialize or input data here
    
    //Display initial conditions, headings here
    
    //Process inputs  - map to outputs here
    
    //Format and display outputs here
    
    //Clean up allocated memory here
    
    //Exit stage left
    return 0;
}