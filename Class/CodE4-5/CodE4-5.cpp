    //Header file section
    #include <iostream>
    #include <string>
    using namespace std;
    
    //Create structure data of weather
    struct weather
    {
    double totalRainfall;
    double highTemp;
    double lowTemp;
    double avgTemp;
    };
    
    //Program begins with a main method
    void main {)
    {
        //Declare variables
        double total = 0, highest, lowest, avg = 0;
        int highMonth, lowMonth;
        //Create weather structure's object
        weather months[12];
        
        //Initialize the array
        string month[12] = { "January","February","March", "April","May","June",
                "July", "August","September","October","November","December" };
        //Prompt and read the input from the user
        for (int i = 0; i<12; i++) {
    //Prompt to read total rain falls in each month
        cout << "Enter total rain fall for month " << month[i] << ":";
        cin >> months[i] .totalRainfall;
    //Prompt to read high temperature
        cout << "Enter high temperature:";
        cin >> months[i] .highTemp;
    //Verify the input validation: Only accept high
    //temperature with in the range between -100
    //fand +140 degrees Fahrenheit
        while (months[i].highTemp < -100 ||
        months[i] .highTemp > 140) {
            cout << "ERROR: Temperature must be in ”
            <<"the range of -100 through 140.\n";
            cout << "\t High Temperature: ";
            cin >> months[i] .highTemp;
            }
    //Prompt to read low temperature
        cout << "Enter low temperature :";
        cin >> months[i] .lowTemp;
    //Verify the input validation: Only accept low
    //Temperature within the range between -100
    //and +140 degrees Fahrenheit
        while (months[i].lowTemp < -100 ||
        months [i] .lowTemp > 140) {
            cout << "ERROR: Temperature must be in”
            << "the range of -100 through 140.\n";
            cout << "\t Low Temperature: ";
            cin >> months[i].lowTemp;
        }
    }
    //Calculate monthly average temperature
    //and total rainfall
    for (int i = 0; i<12; i++) {
    total = total + months[i].totalRainfall;
    months(i].avgTemp = (months[i] -highTemp
    + months[i].lowTemp) / 12;
    }
        
    highest = months [0] .highTemp;
    lowest = months[0] .lowTemp;
    for (int i = 1; i<12; itt)
    {
    if (months[i].highTemp>highest)
    {
    highest = months[(i].highTemp;
    highMonth = i;
    }
    if (months[i] .lowIemp< lowest)
    {
    lowest = months[i] .lowIemp;
    lowMonth = i;
    }
    }
    //Calculating average of all monthly average
    //vemperatures
    for (int i = 0; i<12; i++)
    {
    avg = avg + months([i].avolIemp;
    }
    //Display output
    cout << “Average monthly Rainfall:” << total / 12
    << endl;
    cout << "Total monthly rainfall:” << total << endl;
    cout << “Highest rainfall in ” << month (highMonth]
    << "“is:" << highest << endl;
    cout << “Lowest rainfall in ” << month[lowMonth]
    << "“is:" << lowest << endl;
    cout << “Average of all the monthly average”
    <<" temperatures: "<< avg / 12 << endl;
    }