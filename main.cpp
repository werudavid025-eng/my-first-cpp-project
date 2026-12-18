#include <iostream>
using namespace std;
int main(){
  //Declare variables
string studentName;
double mark1, mark2, mark3, average;
//Ask for student name
cout << "Enter student name:";
cin >> studentName;
//Ask for three marks
cout <<"Enter three marks :";
cin >> mark1 >> mark2 >> mark3;
//Calculate average
average =(mark1 + mark2 + mark3)/3;
//Display results 
cout <<"\nStudent:"<< studentName;
cout << "\nAverage:"<<average;
return 0;
}
