// Goat.h

#ifndef GOAT_H
#define GOAT_H
#include <iostream>
using namespace std;

// Task One
// Write three more constructors for the Goat class:
// One that has just the name as an argument;
// One with name and age; and the last for all parameters.

class Goat {
private:
    string name;
    int age;
    string color;
public: 
    Goat()                          { name = ""; age = 0; color = ""; }
    // write three more constructors
    Goat()  {name = "";}
    Goat () {}

    // setters and getters
    void set_name(string n)         { name = n; };
    string get_name() const         { return name; };
    void set_age(int a)             { age = a; };
    int get_age() const             { return age; }
    void set_color(string c)        { color = c; }
    string get_color() const        { return color; }

    // write overloaded < operator for the std::list
};

#endif