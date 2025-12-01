//Program Name: Brute Force
//Purpose: Output all 25 possible results using brute force to solve a shift cypher
//Author: Nora E Humfeld
//Date Created: Aug 21, 2025

#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    int i;
    int j=1;
    int charLimit = 20;
    int length;
    char encrypted[charLimit];
    int unicode;                // these ones don't need to be array because we're only modifying them when we're parsing through index
    int normalized;
    int shifted;
    char decrypted[charLimit];
    

    cout << "Please input a string of " << charLimit-1 << " or less characters: " << endl;
    cin >> encrypted;
    length = strlen(encrypted);   // real number of chars entered

    for(int i=0 ; i < length; ++i) 
    {
        encrypted[i] = toupper(encrypted[i]);       // change to uppercase
    }
    cout << encrypted << endl; // to test the capitalization

    //start trying shift values
    cout << "Starting to shift" << endl;
    for(j=0; j<26; j++)
    {
        for(i=0; i<length; i++)
        {
            unicode = int(encrypted[i]); // preprocessing. Could move outside j loop to save processing power
            normalized = unicode - 65;      // same as above
            shifted = (normalized + j) % 26;
            decrypted[i] = char(shifted + 65);
        }
        decrypted[length] = '\0';
        cout << "Option number " << j+1 << ": " << decrypted << endl;
    }

    return 0;
}
