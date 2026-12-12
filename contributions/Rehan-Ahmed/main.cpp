#include<iostream>
#include<string>
using namespace std;

/*Person is an abstract class because it has pure virtual functions (= 0).
It can't be instantiated.*/
class Person{
    protected:
    string name;
    string job;
    int age;
    public:
        Person(string n , string j , int a):name(n),job(j) ,age(a){}
    /*pure virtual functions*/
    virtual string names() const = 0;
    virtual string jobs() const  = 0;
    virtual string role() const = 0;
    virtual int age_of() const = 0;

    void display()const{
        cout<<"Name: " <<names()<<endl;
        cout<<"Job: "<<jobs()<<endl;
        cout<<"Role: "<<role()<<endl;
        cout<<"Age: " << age_of() << endl;
    }
    virtual ~Person(){
        cout<< "Virtual Destructor Called."<<endl;
    }
};

/*The Inherited Classes inherits and just modifies or to say override 
according to their requirements or need*/
class Son : public Person{
public:
    Son(string n , string j , int  a):Person(n,j,a){}
    /*overrided virtual function*/
    string names() const override{
      return name;
    }
    string jobs() const override{
        return job;
    }
    string role()const override{
        return "I am a son";
    }
    int age_of () const override{
        return age;
    }

};

class Daughter : public Person{
    public:
        Daughter(string n , string j , int a):Person(n , j , a){}
    /*overrided virtual function*/
        string names() const override{
            return name;
        }
        string jobs() const override{
            return job;
        }
        string role()const override{
            return"I am a daughter";
        }
        int age_of() const override{
            return age;
        }
};

int main(){
   cout<<"\n====DETAILS OF THE SON====\n"<<endl;
    Son s1("Ali Abdullah","SOFTWARE ENGINEER" , 22);
    Person* p = &s1;
    p->display();


    cout<<"\n====DETAILS OF THE DAUGHTER====\n"<<endl;
    Daughter d1("Hafsa" , "CEO & FOUNDER" , 23);
    p = &d1;
    p->display();

    return 0;
}