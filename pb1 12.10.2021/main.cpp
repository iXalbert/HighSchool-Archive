#include <iostream>
#include <fstream>
///din fisierul marti.in se citeste un sir de numere sa se afiseze in marti.out
///numerele din fisier care au primele doua cifre pare,daca numarul are mai putin de
///2 cifre nu se ia in considerare
using namespace std;

int main()
{
    int x,y;
    ifstream f("marti.in");
    ofstream g("marti.out");
    while(f>>x)
    {
        if(x>9)
        {
            x=y;
            while(y>99)
                y=y/10;
            if(y%2==0)
                if(y/10%2==0)
                g<<"Numarul "<<x<<" are primele doua cifre pare "<<endl;
        }
    }
    f.close();
    g.close();
    return 0;
}
