#include <iostream>

using namespace std;

class Cat
{
    // Propriétés
private:
    string name;
    string color;
    string breed;
    int age;
    int size;
    int weight;

    // Prototypes des méthodes
public:
    Cat(string newName, string newColor, string newBreed, int newAge, float newSize, float newWeight);
    void meow() const;
    void drink() const;
    void eat(float quantity);
    void purr() const;
    void display() const;
    ~Cat();
};