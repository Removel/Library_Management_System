#include "readFromTXT.h"
using namespace std;

    vector<string> readFromTXT::readTxtToVector(const string & filePath){
    vector<string> lines;
    
    ifstream file(filePath);
    
    // 检查文件是否成功打开
    if (!file.is_open()) {
        cerr << "错误：无法打开文件 " << filePath << endl;
        return lines;  // 返回空vector
    }
    
    string line;
    while (getline(file, line)) {
        // 可选：跳过空行
        if (!line.empty()) {
            lines.push_back(line);
        }
    }
    
    // 检查读取过程中是否有错误
    if (!file.eof()) {
        cerr << "警告：读取文件 " << filePath << " 时可能发生错误" << endl;
    }
    
    file.close();
    return lines;
    }