#include "writeToTXT.h"
#include <fstream>  // 确保包含文件操作头文件
using namespace std;


void writeToTXT::writeVectorToTxt(const string &filePath, const vector<string> &lines, bool isAppend) {
    ofstream file;
    if (isAppend) {
        // 第一步：检查文件末尾是否有换行，无则先补换行
        ifstream readFile(filePath);
        bool needNewLine = false;
        if (readFile.is_open()) {
            // 移动到文件最后一个字符
            readFile.seekg(-1, ios::end);
            if (!readFile.fail()) { // 文件非空
                char lastChar;
                readFile.get(lastChar);
                if (lastChar != '\n') needNewLine = true; // 末尾无换行则需要补
            }
            readFile.close();
        }
        // 第二步：打开追加模式
        file.open(filePath, ios::out | ios::app);
        // 第三步：需要则先写换行
        if (needNewLine) file << endl;
    } else {
        file.open(filePath, ios::out); // 覆盖写入
    }

    // 逐行写入内容
    for (const string& line : lines) {
        file << line << endl;
    }
    file.close();
}