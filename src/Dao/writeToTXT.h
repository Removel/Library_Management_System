#ifndef WRITETOTXT_H
#define WRITETOTXT_H
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

class writeToTXT{
public:
// 将vector<string>中的每个元素逐行写入txt文件
// filePath：要写入的文件路径（如"output.txt"）
// lines：待写入的vector<string>，每个元素对应文件的一行
// isAppend：是否追加写入（true=追加，false=覆盖原有内容）
void writeVectorToTxt(const string& filePath, const vector<string>& lines, bool isAppend);
};
#endif