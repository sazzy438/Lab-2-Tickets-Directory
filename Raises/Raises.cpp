#include<iostream>
#include<fstream>
#include<string>
#include<iomanip>
using namespace std;

int main()
{
    ifstream inFile;
    ofstream outFile;

    inFile.open("payRaises.dat");

    string fname1, lname1, fname2, lname2, fname3, lname3;
    float salary1, salary2, salary3, raise1, raise2, raise3, newSalary;

    inFile >> lname1 >> fname1 >> salary1 >> raise1
    >> lname2 >> fname2 >> salary2 >> raise2
    >> lname3 >> fname3 >> salary3 >> raise3;

    outFile << fixed << showpoint << setprecision(2);



    outFile.open("Miller.dat");

    newSalary = salary1 + (salary1*(raise1/100));
    outFile << fname1 << ", " << lname1 << " " << newSalary << endl;

    outFile.close();

    outFile.open("Green.dat");

    newSalary = salary2 + (salary2*(raise2/100));
    outFile << fname2 << ", " << lname2 << " " << newSalary << endl;

    outFile.close();

    newSalary = salary3 + (salary3*(raise3/100));
    outFile.open("Sethi.dat");

    outFile << fname3 << ", " << lname3 << " " << newSalary << endl;

    outFile.close();






}
