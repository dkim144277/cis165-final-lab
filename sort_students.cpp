#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

const int SIZE = 5;

string studentNames[SIZE];
int studentIds[SIZE];
float studentGpas[SIZE];

int main()
{
    // open file and error check
    fstream inputFile("student.txt");
    
    if (inputFile.is_open() == false)
    {
        cout << "Error: Couldn't open file for reading" << endl;
        return 1;
    }
    
    // populate the arrays with file input
    for (int i = 0; i < SIZE; i++)
    {
        inputFile >> studentNames[i] >> studentIds[i] >> studentGpas[i];
    }
    
    // sorting time
    for (int i = 0; i < SIZE - 1; i++)
    {
        for (int j = 0; j < SIZE - 1 - i; j++)
        {
            if (studentNames[j] > studentNames[j + 1])
            {
    
                // swap names
                string tempName = studentNames[j];
                studentNames[j] = studentNames[j + 1];
                studentNames[j + 1] = tempName;
    
                // swap ids
                int tempId = studentIds[j];
                studentIds[j] = studentIds[j + 1];
                studentIds[j + 1] = tempId;
    
                // swap gpas
                double tempGpa = studentGpas[j];
                studentGpas[j] = studentGpas[j + 1];
                studentGpas[j + 1] = tempGpa;
            }
        }
    }
    
    // output file
    fstream outputFile("sorted_student.txt");
    
    if (outputFile.is_open() == false)
    {
        cout << "Error: Couldn't open file for writing" << endl;
        return 1;
    }

    // write the output
    outputFile << left << setw(15) << "Name" << setw(15) << "ID" << setw(10)
                                                            << "GPA" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        outputFile << left << setw(15) << studentNames[i] << setw(15)
        << studentIds[i] << setw(10) << fixed << setprecision(1) << studentGpas[i]
        << endl;
    }
    
    return 0;
}