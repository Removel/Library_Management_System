#ifndef READFROMTXT_H
#define READFROMTXT_H
#include <fstream>
#include <string>
#include <vector>
#include <iostream>
using namespace std;

class readFromTXT{
public:
    vector<string> readTxtToVector(const string& filePath); 
};

#endif