#include <iostream>
using namespace std;

class LibraryItem
{
private:
  string title;
  string author;
  string dueDate;

public:
  LibraryItem(string title, string author, string dueDate)
  {
    this->title = title;
    this->author = author;
    this->dueDate = dueDate;
  }

  
  void display()
  {
    cout << "Title : " << title << endl;
    cout << "author : " << author << endl;
    cout << "dueDate : " << dueDate << endl;
  }

};

class Book : public LibraryItem
{
  private:
  int page;

public:
  Book(string title, string author, string dueDate, int page) : LibraryItem(title, author, dueDate)
  {
    this->page = page;
  }

  void display1()
  {
    cout << "  page : " << page << endl;
  }
};

class DVD : public LibraryItem
{
  private:
  int duration;

public:
  DVD(string title, string author, string dueDate, int duration) : LibraryItem(title, author, dueDate)
  {
    this->duration = duration;
  }

  void display2()
  {
    
    cout << "duration : " << duration << endl;
  }
};

class Magazine : public LibraryItem
{
  private:
  int issueNumber;

public:
  Magazine(string title, string author, string dueDate, int issueNumber) : LibraryItem(title, author, dueDate)
  {
    this->issueNumber = issueNumber;
  }

  void display3()
  {
    cout << "issue Number : " << issueNumber << endl;
  }
};

int main()
{
  int choice;

  do
  {
    cout << endl<< "===== Library Management System =====" << endl;
    cout << endl<< "1. Add Book" << endl;
    cout << "2. Add DVD" << endl;
    cout << "3. Add Magazine" << endl;
    cout << "4. Exit" << endl;
    cout << endl<< "Enter choice: ";
    cin >> choice;

    try
    {
      if (choice == 1)
      {
        string title;
        string author;
        string dueDate;
        int page;

        cout << "Enter Title : ";
        cin >> title;

        cout << "Enter author : ";
        cin >> author;

        cout << "Enter dueDate : ";
        cin >> dueDate;

        cout << "Enter page : ";
        cin >> page;
        cout << endl;

        Book b1(title, author, dueDate, page);
        b1.display();
        b1.display1();
      }

      else if (choice == 2)
      {
        string title;
        string author;
        string dueDate;
        int duration;

        cout << "Enter Title : ";
        cin >> title;

        cout << "Enter author : ";
        cin >> author;

        cout << "Enter dueDate : ";
        cin >> dueDate;

        cout << "Enter duration : ";
        cin >> duration;
        cout << endl;

        DVD d1(title, author, dueDate, duration);
        d1.display();
        d1.display2();
      }

      else if (choice == 3)
      {
        string title;
        string author;
        string dueDate;
        int issueNumber;

        cout << "Enter Title : ";
        cin >> title;

        cout << "Enter author : ";
        cin >> author;

        cout << "Enter dueDate : ";
        cin >> dueDate;

        cout << "Enter issueNumber  : ";
        cin >> issueNumber;
        cout << endl;

        Magazine m1(title, author, dueDate, issueNumber);
        m1.display();
        m1.display3();
      }

      else if (choice == 4)
      {
        cout << "Exited program.." << endl;
      }

      else
      {
        throw "invalid choice";
      }
    }

    catch (const char *msg)
    {
      cout << "Error : " << msg << endl;
    }

  } while (choice != 4);
}