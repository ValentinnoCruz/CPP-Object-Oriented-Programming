#include<iostream>
#include<cstdlib>
#include<string.h>

using namespace std;

int srch1(const char [],const char [],int);//Search for 1 occurrence
void srchAll(const char [],const char [],int[]);//Search for all occurrences
void print(const char []);//Print the character arrays
void print(int []); //Print the array of indexes where the pattern found

//User Libraries Here


//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions


//Function Prototypes Here
//Program Execution Begins Here


int main(int argc, char** argv)
{
    //Declare all Variables Here
    const int LINE=81; //Size of sentence or pattern to find
    char sntnce[LINE],pattern[LINE]; //80 + null terminator
    int i,j,FrstPos=-1;
    
    //Input a sentence and a pattern to match
    cout<<"Match a pattern in a sentence."<<endl;
    cout<<"Input a sentence"<<endl;
    cin.getline(sntnce,LINE);
    cout<<"Input a pattern."<<endl;
    cin.getline(pattern,LINE);
    int match[LINE];
    FrstPos = srch1(sntnce,pattern,FrstPos);

    //Display the inputs and the Outputs
    cout<<endl<<"The sentence and the pattern"<<endl;
    print(sntnce);
    print(pattern);
    cout<<"The positions where the pattern matched"<<endl;
    srchAll(sntnce,pattern,match);

return 0;
}

    int srch1(const char sntnce[],const char pattern[],int FrstPosition){
    for(int i=0;sntnce[i]!='\0';i++)
    {
        int j=0;
        if(sntnce[i]==pattern[j]){
            FrstPosition = i;
        while(sntnce[i]==pattern[j]){
            i++;
            j++;
        }
    if(pattern[j]=='\0'){
        break;
    }
        else {
            i=FrstPosition;
            FrstPosition=0;
        }
    }
  }

    if(FrstPosition==-1)
        return FrstPosition;
}

void srchAll(const char sntnce[],const char pattern[],int* match){
    int count = 0,
    flag = 0,
    K = strlen(pattern),
    L = strlen(sntnce);

    int i, j;
    for (i = 0; i <= L - K; i++) {
        for (j = 0; j < K; j++)
            if (sntnce[i + j] != pattern[j])
                break;
            if (j == K){
                cout<<i<<endl;
                flag = 1;
            
            }
            
    }
    if(flag == 0)
        cout<<"None\n";
}

void print(const char str[81]){

cout<<str<<endl;
}