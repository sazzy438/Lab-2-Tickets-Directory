#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    ofstream outFile;

    float GA;
    cout<<"Enter Gross Amount: ";
    cin>>GA;

    string name;
    cout<<"Enter name: ";
    cin.ignore();
    getline(cin, name);


    float FIT = 0.15, PT = 0.035, SST = 0.0575,
            MCT = 0.0275, PP = 0.05, HI = 75;

    FIT = FIT*GA;
    PT = PT*GA;
    SST = SST*GA;
    MCT = MCT*GA;
    PP = PP*GA;

    float NP = GA - (FIT+PT+SST+MCT+PP+HI);


    outFile.open("PayCheck.txt");

    outFile<<setfill('.');
    outFile<< fixed << showpoint << setprecision(2);

    outFile<<name<<endl
    <<setw(20)<<left<<"Gross Amount:"<<setw(15)<<right<<GA<<endl
    <<setw(20)<<left<<"Federal income tax:"<<setw(15)<<right<<FIT<<endl
    <<setw(20)<<left<<"Provincial Tax:"<<setw(15)<<right<<PT<<endl
    <<setw(20)<<left<<"Social Security Tax:"<<setw(15)<<right<<SST<<endl
    <<setw(20)<<left<<"Medicare Tax:"<<setw(15)<<right<<MCT<<endl
    <<setw(20)<<left<<"Pension Plan:"<<setw(15)<<right<<PP<<endl
    <<setw(20)<<left<<"Health insurance:"<<setw(15)<<right<<HI<<endl
    <<setw(20)<<left<<"Net Pay:"<<setw(15)<<right<<NP;

    outFile.close();
}
