#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
using namespace std;

class Forme {
public:
    virtual double aire() const = 0;
    virtual ~Forme() {}
};

class Cercle : public Forme {
    double rayon;
public:
    Cercle(double r) : rayon(r) {}
    double aire() const override {
        return M_PI * rayon * rayon;
    }
};

class Rectangle : public Forme {
    double longueur, largeur;
public:
    Rectangle(double l, double L) : longueur(l), largeur(L) {}
    double aire() const override {
        return longueur * largeur;
    }
};

int main() {
    int n, choix;
    cout << "Nombre de formes : ";
    cin >> n;

    Forme** formes = new Forme*[n];

    for (int i = 0; i < n; ++i) {
        cout << "\n1. Cercle\n2. Rectangle\nChoix : ";
        cin >> choix;

        if (choix == 1) {
            double r;
            cout << "Rayon : ";
            cin >> r;
            formes[i] = new Cercle(r);
        } else {
            double l, L;
            cout << "Longueur : ";
            cin >> l;
            cout << "Largeur : ";
            cin >> L;
            formes[i] = new Rectangle(l, L);
        }
    }

    cout << "\n--- Aires des formes ---\n";
    for (int i = 0; i < n; ++i)
        cout << "Forme " << i + 1 << " : " << formes[i]->aire() << endl;

    for (int i = 0; i < n; ++i)
        delete formes[i];
    delete[] formes;

    return 0;
}
