// Header files section
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
// create a structure named MovieData that stores the
// title, director, year released, and running time in
// minutes
struct MovieData
{
string title;
string director;
int yearReleased;
int runningTime;
};
// function prototype
void showMovieData (MovieData movie);
// start main function
int main()
{
// create two MovieData variables
MovieData moviel, movie2;
// store values in members of the first MovieData
// variable
moviel.title = "Ghost Story";
moviel.director = “John Irvin";
moviel.yearReleased = 1981;
moviel.runningTime = 110;
// store values in members of the second MovieData
// variable
movie2.title = "The Golden Boat";
movie2.director = “Raul Ruiz";
movie2.yearReleased = 1990;
movie2.runningTime = 85;
// pass the first MovieData variable to the
// showMovieData function to display its information
showMovieData (moviel) ;
// pass the second MovieData variable to the
// showMovieData function to display its information
showMovieData (movie2) ;
return 0;
} // end of main function

// showMovieData function accepts a MovieData as a
// parameter and displays it information in a clearly
// formatted manner
void showMovieData (MovieData movie)
{
cout << right;
cout << "------------ ee"
<< endl;
cout << setw(25) << "Move Information" << endl;
cout << "------------ ee"
<< endl;
cout << left;
cout << setw(23) << "Title:" << movie.title << endl;
cout << setw(23) << "Director:" << movie.director
<< endl;
cout << setw(23) << “Year Released:”
<< movie.yearReleased << endl;
cout << setw(23) << "Runing Time (minutes) :"
<< movie.runningTime << endl;
cout << "--------------------------------------"
<< endl;
cout << endl << endl;
} // end of showMovieData function