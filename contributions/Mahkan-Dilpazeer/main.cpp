# include <iostream>
using namespace std;
// base class 
class animal{
    public:
    // virtual destructor 
    virtual ~animal(){
        cout<<"base class destructor called"<<endl;
    }
};
// derived class 
class dog : public animal{
    public:
    // derived class destructor 
    ~dog(){
        cout<<"derived class destructor called"<<endl;
    }
};
int main(){
    // base class pointer pointing to derived class object
    animal* ptr = new dog();
    // delete object using base class pointer
    delete ptr;
    return 0;
}

/* 
   virtual ~animal()----- virtual destructor
   animal* animal = new dog()----base pointer, derived object
   delete animal----first dog destructor, then animal destructor
   */