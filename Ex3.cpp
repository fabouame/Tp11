#include <iostream>
#include <vector>
using namespace std;

class Animal {
public:
    virtual void crier() const = 0;
    void info() const { cout << "Je suis un animal." << endl; }
    virtual ~Animal() {}
};

class Chien : public Animal {
public:
    void crier() const override { cout << "Wouf !" << endl; }
};

class Chat : public Animal {
public:
    void crier() const override { cout << "Miaou !" << endl; }
};

class Vache : public Animal {
public:
    void crier() const override { cout << "Meuh !" << endl; }
};

int main() {
    vector<Animal*> animaux;

    animaux.push_back(new Chien());
    animaux.push_back(new Chat());
    animaux.push_back(new Vache());

    for (auto a : animaux) {
        a->info();
        a->crier();
    }

    for (auto a : animaux)
        delete a;

    return 0;
}
