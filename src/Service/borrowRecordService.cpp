#include "borrowRecordService.h"
using namespace std;

//函数当中后面的函数一般都能通过调用前面的一些函数实现一些需要的步骤
//此处为了思路完整就使用单独写的办法了
//这样写的话可能不利于后期维护
//但是这玩意有后期吗（

//查询所有借阅记录，不需要参数传入
vector<borrowRecord> borrowRecordService::getAllBorrowRecord(){
    return brd.getAllBorrowRecords();;
}

//根据借书人查询记录，参数：借书人姓名 ； 返回：包括借与还的所有记录
vector<borrowRecord> borrowRecordService::getBorrowRecordsByBorrower(string borrowerName){
    return brd.getBorrowRecordsByBorrower(borrowerName) ;
}

//根据书名查询记录，参数：书名 ； 返回：包括借与还的所有记录
vector<borrowRecord> borrowRecordService::getBorrowRecordsByBookName(string bookName){
    return brd.getBorrowRecordsByBookName(bookName); ;
}

//借书or还书，写入记录。condition：true-》借书，false-》还书
bool borrowRecordService::addBorrowRecord(string borrower, string bookName, bool condition){
    //首先看该书本是否在借出状态
    vector<borrowRecord> bookconditons = brd.getBorrowRecordsByBookName(bookName);
    int outNum=0,returnNum=0;
    string lastRelatedName;
    for(auto r : bookconditons){
        if(r.getIsOut())outNum++;
        else returnNum++;
        lastRelatedName = r.getBorrower();
    }
    //根据借书/还书情况进行操作：
    //借书：
    if(condition){
        //书本已经借出
        if(outNum==returnNum+1){
            return false;
            cout<<"该书本已经借出，无法借阅喵"<<endl;
        }
        //书本可以借出
        else if(returnNum == outNum){
            brd.borrowBooks(borrower,bookName,true);
            return true;
        }
        //数据记录出现问题
        else {
            cerr<<"数据出现问题，请检查"<<endl;
            return false;
        }
    }
    //还书
    else {
        //书本已经归还
        if(outNum==returnNum){
            return false;
            cout<<"该书本已经归还，无法再归还"<<endl;
        }
        //书本可以归还
        else if(returnNum+1 == outNum){
            if(lastRelatedName != borrower){
                cout<<"不对不对！这本书不是ご主人様借的喵！"<<endl;
                return false;
            }
            brd.borrowBooks(borrower,bookName,false);
            return true;
        }
        //数据记录出现问题
        else {
            cerr<<"数据出现问题，请检查"<<endl;
            return false;
        }    
    }
    //程序谬误：
    return false;
}
