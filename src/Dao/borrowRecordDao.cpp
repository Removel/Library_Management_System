#include "..\Dao\borrowRecordDao.h"
using namespace std;

/*
borrowRecord只有两个成员属性：borrower，bookName，皆为string类型
txt格式：
borrower bookName isOut
例如:
张三 铃芽之旅 true
李四 烟花 true
王五 你好世界 false
*/

//辅助函数1：将读入的lines转化为borrowRecord并封装在vector中
    vector<borrowRecord> borrowRecordDao::linesToBorrowRecords(const vector<string>& lines) {
    vector<borrowRecord> records;
    for (const auto& line : lines) {
        // 跳过空行
        if (line.empty()) {
            continue;
        }
        
        // 方法1：使用stringstream（简单直接）
        istringstream iss(line);
        string borrower, bookName,isOut;
        
        // 读取借阅者（第一个单词）和书名（第二个单词）
        // 假设书名是单个单词（不包含空格）
        if (iss >> borrower >> bookName >> isOut) {
            // 创建记录
            bool newIsOut = isOut=="true"?true:false;
            records.emplace_back(borrower, bookName,newIsOut);
        }
    }
    return records;
}

//辅助函数2：将vector当中的borrowRecord转化为一行string并同样封装在vector中
    vector<string> borrowRecordDao::borrowRecordsToLines(vector<borrowRecord> recordList){
        vector<string> res;
        for(auto r : recordList){
            string line;
            string isOut = r.getIsOut()?"true":"false";
            line=r.getBorrower()+" "+r.getBookName()+" "+isOut;
            res.push_back(line);
        }
        return res;
    }
//1、得到所有的借阅记录
    vector<borrowRecord> borrowRecordDao::getAllBorrowRecords(){
        vector<string> lines = rft.readTxtToVector("src/Data/borrowRecords.txt");
        vector<borrowRecord> recordList = linesToBorrowRecords(lines);
        return recordList;
    }

//2、根据借阅人名字查询所有记录，返回record的vector
    vector<borrowRecord> borrowRecordDao::getBorrowRecordsByBorrower(string borrower){
        vector<borrowRecord> recordList = getAllBorrowRecords();
        vector<borrowRecord> res;
        for(auto r : recordList){
            if(r.getBorrower()==borrower){
                res.push_back(r);
            }
        }
        return res;
    }    

//3、根据书名查询所有记录，返回record的vector
    vector<borrowRecord> borrowRecordDao::getBorrowRecordsByBookName(string bookName){
        vector<borrowRecord> recordList = getAllBorrowRecords();
        vector<borrowRecord> res;
        for(auto r : recordList){
            if(r.getBookName()==bookName){
                res.push_back(r);
            }
        }
        return res;
    }   

//4、根据名字、借书人名字添加记录
    void borrowRecordDao::borrowBooks(string borrower,string bookName,bool condition){
        /*不对不对，这是service的写法，此处不应该处理业务逻辑？
        vector<borrowRecord> recordList = getAllBorrowRecords();
        bool isOut=false;
        for(auto r : recordList){
            if(r.getBookName()==bookName){
                isOut = r.getIsOut();
            }
        }
        //表示该书已经借出无法再借出
        if(isOut)return false;
        //表示可以借
        else {
        borrowRecord br(borrower,bookName,true);
        recordList.push_back(br);
        wrt.writeVectorToTxt("src/Data/borrowRecords.txt",borrowRecordsToLines(recordList),false);
        return true;    
        }
        */
        vector<borrowRecord> recordList = getAllBorrowRecords();
        borrowRecord br(borrower,bookName,condition);
        recordList.push_back(br);
        wrt.writeVectorToTxt("src/Data/borrowRecords.txt",borrowRecordsToLines(recordList),false); 
    }

//5、6、借阅记录需要删和改吗？？？我觉得不用，先不写
