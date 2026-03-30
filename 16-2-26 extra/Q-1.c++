#include<iostream>
using namespace std;

class Movie
{
    public:
      string title;
      string genre;
      int releasedyear;

    void get(string title, string genre , int releasedyear)
    {
        this->title = title;
        this->genre = genre;
        this->releasedyear = releasedyear;
    }  

    void display()
    {
        cout<<"Title : "<<title<<endl;
        cout<<"Genre : "<<genre<<endl;
        cout<<"Released Year : "<<releasedyear<<endl;
    }
};

int main()
{
    string title;
    string genre;
    int releasedyear;

    int size;
    cout<<"Enter array size :";
    cin>>size;

    Movie m[size];

    for(int i=0; i<size; i++)
    {
        cout<<"Enter Movie"<<" "<<i+1<<" "<<"Details"<<endl;

        cout<<"Enter Movie title : ";
        cin>>title;

        cout<<"Enter Movie Genre : ";
        cin>>genre;

        cout<<"Enter Movie Released Year : ";
        cin>>releasedyear;
        cout<<endl;

        m[i].get(title,genre,releasedyear);
        cout<<endl;
    }

    for(int i=0; i<size; i++)
    {
        cout<<"====== Movie Details ======"<<endl;
        m[i].display();
        cout<<endl;
    }

}