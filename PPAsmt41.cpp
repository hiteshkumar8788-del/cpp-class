#include <iostream>
#include <cstring>
using namespace std;

class Book{
    
private:
    char *title;
    int pages;

public:
    Book(): title(nullptr), pages(0) {// Default constructor
    }
    
    // Parameterized constructor
    Book(const char *t, int p){
        if(t){
            title = new char[strlen(t) + 1];
            strcpy(title, t);
        } else {
            title = nullptr;
        }
        pages = p;
    }
    
    // Copy constructor
    Book(const Book &b){
        if(b.title){
            title = new char[strlen(b.title) + 1];
            strcpy(title, b.title);
        } else {
            title = nullptr;
        }
        pages = b.pages;
    } 


    ~Book(){
        // Destructor
        delete[] title;
    }


    Book& operator=(const Book &b){
        // Assignment operator
        if (this == &b) {
            return *this; // Self-assignment check
        }
        delete[] title;//clean up existing memory

        if(b.title){
            title = new char[strlen(b.title) + 1];
            strcpy(title, b.title);
        } else {
            title = nullptr;
        }
        pages = b.pages;
    
        return *this;
    }

    //read and display data functions for Book class
    void readData(){
        // Read data
        char temp[100];
        cout << "Enter title: ";
        cin.getline(temp, 100);

        delete[] title;//clean old title before assigning newone
        if(temp){
            title = new char[strlen(temp) + 1];
            strcpy(title, temp);
        } else {
            title = nullptr;
        }
        cout << "Enter number of pages: ";
        cin >> pages;
        cin.ignore(); // To ignore the newline character after reading pages
    } 

    void displayData() const{
        // Display data
        cout << "Title: " << title << endl;
        cout << "Pages: " << pages << endl;
    }
};


class EBook: public Book {
private:
    double fileSizeMB;
    char *format;


public:
    EBook(): Book(), fileSizeMB(0.0), format(nullptr) {// Default constructor
    } 

    // Parameterized constructor
    EBook(const char *t, int p, double f, const char *fmt): Book(t, p), fileSizeMB(f) {
        
        if(fmt){
            format = new char[strlen(fmt) + 1];
            strcpy(format, fmt);
        } else {
            format = nullptr;
        }
    }

    // Copy constructor
    EBook(const EBook &e): Book(e), fileSizeMB(e.fileSizeMB) {
        if(e.format){
            format = new char[strlen(e.format) + 1];
            strcpy(format, e.format);
        } else {
            format = nullptr;
        }
    } 

    ~EBook(){
        // Destructor
        delete[] format;
    }

    EBook& operator=(const EBook &e){
        // Assignment operator
        if (this == &e) {
            return *this; // Self-assignment check
        }
        Book::operator=(e); // Call base class assignment operator
        delete[] format;    //to clean up local memory
        if(e.format){
            format = new char[strlen(e.format) + 1];
            strcpy(format, e.format);
        } else {
            format = nullptr;
        }
        fileSizeMB = e.fileSizeMB;    
        
        return *this;    
    }

    //read and display data functions for EBook class
    void readData(){
        Book::readData(); // Read base class data
        cout << "Enter file size in MB: ";
        cin >> fileSizeMB;
        cin.ignore(); // To ignore the newline character after reading file size

        char temp[100];
        cout << "Enter format: ";
        cin.getline(temp, 100);
        format = new char[strlen(temp) + 1];
        strcpy(format, temp);
    }
    void displayData(){
        Book::displayData(); // Display base class data
        cout << "File Size (MB): " << fileSizeMB << endl;
        cout << "Format: " << format << endl;
    }
};

int main() {
    cout << "--- Create Original EBook ---" << endl;
    EBook b1("C++ Primer", 1000, 15.5, "PDF");
    b1.displayData();

    cout << "\n--- Copy Constructor (Deep Copy) ---" << endl;
    EBook b2 = b1; 
    b2.displayData();

    cout << "\n--- Assignment Operator ---" << endl;
    EBook b3;
    b3 = b1;
    b3.displayData();

    cout << "\n--- User Input ---" << endl;
    EBook b4;
    b4.readData();
    b4.displayData();

    return 0;
}