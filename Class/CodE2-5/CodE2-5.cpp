#include <iostream>//cin,cout
#include <iomanip> //setw(10)

using namespace std;

//User Libraries Here

//Global Constants Only, No Global Variables
//Allowed like PI, e, Gravity, conversions, array dimensions necessary
const int COLMAX=80; //Max Columns much larger than needed.

//Function Prototypes Here
void read(int [][COLMAX],int &,int &);//Prompt for size then table
void sum(const int [][COLMAX],int,int,int[][COLMAX]);//Sum rows,col,grand total
void print(const int [][COLMAX],int,int,int);//Either table can be printed

//Program Execution Begins Here
int main(int argc, char** argv) {
//Declare all Variables Here
const int ROW=80; //Max Rows much larger than needed
int array[ROW][COLMAX]={}; //Declare original array
int augAry[ROW][COLMAX]={}; //Actual augmented table row+1, col+1
int row,col;

//Input the original table
read(array,row,col);

//Augment the original table by the sums
sum(array,row,col,augAry);

//Output the original array
cout<<endl<<"The Original Array"<<endl;
print(array,row,col,10);//setw(10)

//Output the augmented array
cout<<endl<<"The Augmented Array"<<endl;
print(augAry,row+1,col+1,10);//setw(10)

//Exit
return 0;
}
//read function
void read(int array[][COLMAX] ,int &row,int &col)
{
//get row and column from user
cout<<"Input a table and output the Augment row,col and total sums.";
cin>>row>>col;

//get the array elements
cout<<"\nFirst input the number of rows and cols. <20 for each";
cout <<"\nNow input the table."<< endl;
for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
{
cin>>array[i][j];
}
}
}

//sum the rows and columns
void sum(const int array[][COLMAX],int row,int col,int augAry[][COLMAX])
{
int total=0,grand=0;
for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
{
augAry[i][j]=array[i][j]; //sum the each row
total+=array[i][j];
}
augAry[i][col]=total; //put the sum of row in the table
grand+=total; //sum the grand total
total=0;
}
  
//sum each column
for(int i=0;i<col;i++)
{
for(int j=0;j<row;j++)
{
augAry[j][i]=array[j][i]; //sum the column
total+=array[j][i];
}
augAry[row][i]=total; //add the sum of column value into the table
total=0;
}
augAry[row][col]=grand; //add the grand total in the table

}

//print the matrix
void print(const int array[][COLMAX] ,int row,int col,int n)
{
for(int i=0;i<row;i++)
{
for(int j=0;j<col;j++)
{
cout<<setw(n)<<array[i][j];
}
cout<<"\n";
}
}