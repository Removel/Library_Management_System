#include "BookDao.h"
using namespace std;

//辅助函数1：将读入的lines转化为book并封装在vector
vector<Book> bookDao::linesToBooks(const vector<string>& lines){
    vector<Book> books;
    books.reserve(lines.size());  // 预分配空间提高效率
    
    for (const auto& line : lines) {
        if (line.empty()) continue;
        
        istringstream iss(line);
        string name, ISBN, author, publisher;
        int val;
        
        // 一次性读取5个字段
        if (iss >> name >> ISBN >> author >> publisher >> val) {
            // 检查是否有额外字段（可选）
            string extra;
            if (!(iss >> extra)) {  // 如果没有额外字段
                books.emplace_back(name, ISBN, author, publisher, val);
            } else {
                cerr << "Skipping line with extra fields: " << line << endl;
            }
        } else {
            cerr << "Skipping malformed line: " << line << endl;
        }
    }
    
    return books;
    }

    //辅助函数2：将vector中的book转化为一行string用于写入结果
    vector<string> bookDao::booksToLines(vector <Book> books){
        vector <string>ans;
        for(auto b : books){
            string line;
            line = b.getName()+" "+b.getISBN()+" "+b.getAuthor()+" "+b.getPublisher()+" "+to_string(b.getVal());
            ans.push_back(line);
        }
        return ans;
    }

    //1、得到所有的书
    vector<Book> bookDao::getAllBooks(){
        vector <string> lines = rft.readTxtToVector("src/Data/books.txt");
        return linesToBooks(lines);
    }

    //2、根据书名查书
    Book* bookDao::getBookByBookName(string bookName){
        vector<Book> bookList =  getAllBooks();
        for(auto b : bookList){
            if(b.getName()==bookName){
                Book* book = new Book(b.getName(),b.getISBN(),b.getAuthor(),b.getPublisher(),b.getVal());
                return book;
            }
        }
        return nullptr;
    }

    //3、根据ISBN查书
    Book* bookDao::getBookByISBN(string ISBN){
        vector<Book> bookList =  getAllBooks();
        for(auto b : bookList){
            if(b.getISBN()==ISBN){
                Book* b = new Book(b->getName(),b->getISBN(),b->getAuthor(),b->getPublisher(),b->getVal());
                return b;
            }
        }
        return nullptr;
    }

    //4、列出一个作家写过的所有的书
    vector<Book> bookDao::getBooksByAuthor(string author){
        vector<Book> bookList =  getAllBooks();
        vector <Book> res;
        for(auto b : bookList){
            if(b.getAuthor()==author){
                res.push_back(b);
            }
        }
        return res;
    }

    //5、列出一个出版社出版过的所有的书
    vector<Book> bookDao::getBooksByPublisher(string publisher){
        vector<Book> bookList =  getAllBooks();
        vector <Book> res;
        for(auto b : bookList){
            if(b.getPublisher()==publisher){
                res.push_back(b);
            }
        }
        return res;
    }

    //6、增加书籍
    void bookDao::addBook(Book newBook){
        //wtt.writeVectorToTxt("src/Data/books.txt",booksToLines({newBook}),true);
        wrt.writeVectorToTxt("src/Data/books.txt",booksToLines({newBook}),true);
    }

    //7、通过书名改动书籍信息
    bool bookDao::updateBookByName(Book book){
        vector<Book> bookList =  getAllBooks();
        for(auto b : bookList){
            if(b.getName()==book.getName()){
                b=book;
                wrt.writeVectorToTxt("src/Data/books.txt",booksToLines(bookList),false);
                return true;
            }
        }   
        //没有找到这本书，修改失败
        return false;     
    }

    //8、通过ISBN改动书籍信息
    bool bookDao::updateBookByISBN(Book book){
        vector<Book> bookList =  getAllBooks();
        for(auto b : bookList){
            if(b.getISBN()==book.getISBN()){
                b=book;
                wrt.writeVectorToTxt("src/Data/books.txt",booksToLines(bookList),false);
                return true;
            }
        }   
        //没有找到这本书，修改失败
        return false; 
    }

    //9、通过书名删除书籍
    bool bookDao::deleteBookByBookName(string bookName){
        vector<Book> bookList =  getAllBooks();
        //signal:表示是否找到并删除
        bool signal = false;
        for (auto it = bookList.begin(); it != bookList.end(); /* 不写++it */) {
        if (it->getName() == bookName) {
            // erase返回下一个有效迭代器，直接赋值给it
            it = bookList.erase(it);
            signal = true;
        } else {
            // 不删除时，迭代器正常后移
            ++it;
        }
        }
        wrt.writeVectorToTxt("src/Data/books.txt",booksToLines(bookList),false);
        return signal;
    }

    //10、通过ISBN删除书籍
    bool bookDao::deleteBookByISBN(string ISBN){
        vector<Book> bookList =  getAllBooks();
        //signal:表示是否找到并删除
        bool signal = false;
        for (auto it = bookList.begin(); it != bookList.end(); /* 不写++it */) {
        if (it->getISBN() == ISBN) {
            // erase返回下一个有效迭代器，直接赋值给it
            it = bookList.erase(it);
            signal = true;
        } else {
            // 不删除时，迭代器正常后移
            ++it;
        }
        }
        wrt.writeVectorToTxt("src/Data/books.txt",booksToLines(bookList),false);
        return signal;
    }