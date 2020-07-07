#include <iostream>
#include <ctype.h>
#include <math.h>
#include <string.h>
using namespace std;

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, conversions, or the columns for 2-D arrays

//Function Prototypes Here
bool inRange(const char [],unsigned short &);//Output true,unsigned or false
bool reverse(unsigned short,signed short &);//Output true,short or false
short subtrct(signed short,int);

short subtrct(signed short a,int x){
    if (a > x)
    return a - (signed short)x;
    else
    return a;
    }

//Program Execution Begins Here
int main(int argc, char** argv) {
    
    //Declare all Variables Here
    const int SIZE=80; //More than enough
    char digits[SIZE]; //Character digits or not
    unsigned short unShort;//Unsigned short
    short snShort; //Signed short
  
    //Input or initialize values Here
    cout<<"Reverse a number and subtract if possible."<<endl;
    cout<<"Input a number in the range of an unsigned short"<<endl;
    cin>>digits;
  
    //Check if within range of unsigned short
    if(!inRange(digits,unShort)){
        cout<<"No Conversion Possible"<<endl;
    return 0;
    }
  
    //Check if is in range of a signed short
    if(!reverse(unShort,snShort)){
        cout<<"No Conversion Possible"<<endl;
    return 0;
    }
  
    //Subtract only if result is positive
    snShort=subtrct(snShort,999);
  
    //Output the result
    cout<<snShort<<endl;
  
    //Exit
    return 0;
}

bool inRange(const char digits[] ,unsigned short &un){
int i;
    // int size = sizeof(digits)/ sizeof(digits[0]);
    int size = strlen(digits);
  
    if(size > 5)
    return false;
  
    // Check for everything besides numbers
    for (i = 0; i< size; i++){
    if(!isdigit(digits[i]))
    return false;
    }
  
int j=0;
int sum =0;
    for( i = 0; i<size ; i++){
        sum = (digits[i] - '0')+ (sum * 10);
    }
  
    if(sum >0 && sum <65535){
        un = sum;
    return true;
    }
}

bool reverse(unsigned short un,signed short &sn){
unsigned short n = un;
unsigned short revNum;
int Remaind,flag = 1;
    if (n >= 10000)
        flag = 0;
    while(n != 0)
    {
        Remaind = n%10;
        revNum = revNum*10 + Remaind;
        n /= 10;
    }
    if (flag)
    if(revNum >= 1000){
        revNum *= 10;
    }
    else if(revNum >= 100){
        revNum *= 100;
    }
    else if(revNum >= 10){
        revNum *= 1000;
    }
    else if(revNum >= 0){
        revNum *= 10000;
    }
    if(revNum > 32767 )
    return false;
    else{
    sn = (signed short)revNum;
    return true;
    }
}