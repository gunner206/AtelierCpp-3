#include <iostream>

class Fichier{
    private:
        char *P;
        int longeur;
    public:
        Fichier(): P(nullptr) , longeur(0){} //constructeur par defaut

        void Creation(int n){
            longeur = n;
            P = new char[n];
            std::cout << "fichier allouer avec succes\n";
        }
        void Remplit(){
            if (P == nullptr){
                std::cout << "Memoire non allouee\n";
                return;
            }
            for (int i = 0; i < longeur - 1; i++){
                P[i] = 'a' + (i % 26);
            }
            P[longeur - 1] = '\0';
            std::cout << "Fichier remplit arbitrairement!\n";
        }
        void Affiche(){
            if (P == nullptr){
                std::cout << "Rien a afficher: fichier non allouer!!\n";
                return;
            }
            std::cout << "le Fichier est dans : " << &P << "\n";
        }
        ~Fichier(){
            std::cout << "Liberation de memoire\n";
            delete[] P;
            std::cout << "memoire libere!\n";
        }        
};

int main(){
    Fichier *f = new Fichier();
    f->Creation(50);
    f->Remplit();
    f->Affiche();
    delete f;
    return 0;
}