#include "Cat.cpp"

int main()
{
    /* char arobase = 64;
    cout << arobase << endl; 
    string firstName("Chris");
    string lastName = "Chevalier";
    cout << "Bienvenue, " + firstName + " " + lastName + " !" << endl;

    if (firstName == "Chris")
    {
        cout << "Les prénoms sont identiques" << endl;
    }
    else
    {
        cout << "Les prénoms sont différents" << endl;
    }

    cout << lastName.size() << endl;*/

    Cat minou("Minou", "orange", "siamois", 21, 70, 35);
    minou.drink();
    minou.meow();
    minou.purr();
    minou.display();
    minou.eat(8);

    return 0;
}