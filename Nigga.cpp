#include <iostream>
using namespace std;
class Book{
private:
    int length,width;

public:
    Book(){
    }
    Book(int A,int B){
        length = A;
        width = B;
    }
    void display()
    {

    cout<<length*width<<endl;
    }

};


int main() {
    Book b(10,20);

    b.display();

}
