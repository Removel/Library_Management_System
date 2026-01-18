#ifndef BORROWRECORDDAO_H
#define BORROWRECORDDAO_H

#include "readFromTXT.h"
#include "writeToTXT.h"
#include "..\pojo\borrowRecord.h"
#include <string>
#include <vector>
#include <iostream>
#include <sstream>
using namespace std;

class borrowRecordDao{
private:
readFromTXT rft;
writeToTXT wrt;
    //辅助函数1：将读入的lines转化为borrowRecord并封装在vector中
    vector<borrowRecord> linesToBorrowRecords(const vector<string>& lines) ;
    //辅助函数2：将vector当中的borrowRecord转化为一行string并同样封装在vector中
    vector<string> borrowRecordsToLines(vector<borrowRecord> recordList);
public:
    //1、得到所有的借阅记录
    vector<borrowRecord> getAllBorrowRecords();
    //2、根据借阅人名字查询所有记录，返回record的vector
    vector<borrowRecord> getBorrowRecordsByBorrower(string borrower);
    //3、根据书名查询所有记录，返回record的vector
    vector<borrowRecord> getBorrowRecordsByBookName(string bookName);
    //4、根据名字、借书人名字添加记录,返回值为bool类型以用于判断是否借阅成功
    void borrowBooks(string borrower,string bookName,bool conditon);

//5、6、借阅记录需要删和改吗？？？我觉得不用，先不写

};
#endif