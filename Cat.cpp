#include "Cat.hpp"

Cat::Cat(string newName, string newColor, string newBreed, int newAge, float newSize, float newWeight)
{
    name = newName;
    color = newColor;
    breed = newBreed;
    age = newAge;
    size = newSize;
    weight = newWeight;
}

void Cat::meow() const
{
    cout << "Miaou" << endl;
}

void Cat::drink() const
{
    cout << "Glou glou" << endl;
}

void Cat::eat(float quantity)
{
    if (quantity > weight / 3)
    {
        cout << name << " a trop mangé !" << endl;
        weight += 3;
    }
    else
    {
        cout << name << " a bien mangé !" << endl;
        weight++;
    }
}

void Cat::purr() const
{
    cout << "rrrrrrrr" << endl;
}

void Cat::display() const
{
    cout << name + " est un " + breed + " " + color + " de " + to_string(age) + " ans qui mesure " + to_string(size) + "cm et pèse " + to_string(weight) + "kg." << endl;
}

Cat::~Cat()
{
    cout << "L'objet " + name << " est détruit !" << endl;
}