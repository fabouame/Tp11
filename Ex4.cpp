#include <iostream>
#include <vector>
#include <string>
using namespace std;

class NoeudFichier {
protected:
    string nomFichier;
public:
    NoeudFichier(const string& n) : nomFichier(n) {}
    virtual ~NoeudFichier() {}
    string nom() const { return nomFichier; }
    virtual int taille() const = 0;
};

class Fichier : public NoeudFichier {
    int tailleFichier;
public:
    Fichier(const string& n, int t) : NoeudFichier(n), tailleFichier(t) {}
    int taille() const override { return tailleFichier; }
};

class Dossier : public NoeudFichier {
    vector<NoeudFichier*> enfants;
public:
    Dossier(const string& n) : NoeudFichier(n) {}
    void ajouter(NoeudFichier* nf) { enfants.push_back(nf); }
    int taille() const override {
        int total = 0;
        for (auto e : enfants) total += e->taille();
        return total;
    }
    ~Dossier() {
        for (auto e : enfants) delete e;
    }
};

int main() {
    Dossier* racine = new Dossier("Racine");
    Dossier* images = new Dossier("Images");
    Dossier* docs = new Dossier("Documents");

    images->ajouter(new Fichier("photo1.jpg", 2000));
    images->ajouter(new Fichier("photo2.jpg", 1500));
    docs->ajouter(new Fichier("cv.pdf", 800));
    docs->ajouter(new Fichier("rapport.docx", 1200));

    racine->ajouter(images);
    racine->ajouter(docs);

    cout << "Taille totale du dossier Racine : " << racine->taille() << " Ko" << endl;

    delete racine;
    return 0;
}
