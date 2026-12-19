#include<iostream>
using namespace std;

class Shape{
	
	public:
		
	virtual void draw(){
		cout<<"Parent Class: \nDrawing a general shape"<<endl;
	}
};

class Circle : public Shape{
	
	public:
		
		void draw() override{
			
			cout<<"Child class: \nCircle is drawing..."<<endl;
		}
};

int main(){
	
	Shape s;
	Circle c;
	
	s.draw();
	c.draw();
	
	Shape *ptr = &c;
	cout << "\nUsing Parent Pointer:" << endl;
	ptr->draw();
	
	
	
	return 0;
}