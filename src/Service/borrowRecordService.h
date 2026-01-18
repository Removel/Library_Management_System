#ifndef BORROWRECORDSERVICE_H
#define BORROWRECORDSERVICE_H

#include "..\Dao\borrowRecordDao.h"
#include <string>
#include <vector>
#include <iostream>
using namespace std;

class borrowRecordService {
private:
    borrowRecordDao brd;
public:
    //查询所有的借阅记录
    vector<borrowRecord> getAllBorrowRecord();
    //通过借阅人名字查询记录
    vector<borrowRecord> getBorrowRecordsByBorrower(string borrowerName);
    //通过书名查询记录
    vector<borrowRecord> getBorrowRecordsByBookName(string bookName);
    //增加借阅、归还记录
    bool addBorrowRecord(string borrower,string bookName,bool condition);

};

#endif