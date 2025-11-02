#include <iostream>
#include <string>
using namespace std;

class Client{
    private:
        int id;
        string name;
        string prenom;
    public:
        Client(int i = 0, string n = "", string p = ""):id(i), name(n), prenom(p){}
        Client(Client const& autre):id(autre.id), name(autre.name), prenom(autre.prenom){}  //copie superficielle

        void afficher(){
            cout << "id : " << id << " , nom: " << name << " , prenom: " << prenom << endl;
        }
        ~Client(){
            cout << "client supprimer !!\n";
        }
};
class Compte{
    private:
        int numero;
        float solde;
        Client *client;
        static int compteur;
    public:
        //constructeurs
        Compte(){++compteur;}
        Compte(int n, float s, Client *c):numero(n), solde(s){
            client = new Client(*c);    //copie profonde
            ++compteur;
        }
        Compte(Compte const& autre):numero(autre.numero), solde(autre.solde){
            client = new Client(*(autre.client));   //copie profonde
            ++compteur;}
       
        void afficher(){
            cout << "numero: " << numero << " , solde: " << solde << ", client -> ";
            client->afficher();
        }
        static void afficheCount();

        float getSolde(){
            return solde;
        }
         ~Compte(){
            --compteur;
            delete client;
            cout << "compte supprimer!!\n";
        }
};
int Compte::compteur = 0;
void Compte::afficheCount(){
    cout << "Nombre des comptes crees est: " << Compte::compteur << endl;
}

inline float calcutInteret(float solde, float taux){
    solde -= (solde * (taux / 100));
    return solde;
}

int main(){
    Client *client0 = new Client; //client vide
    client0->afficher();
    Client *client1 = new Client(1, "khalid" , "jerad"); // client avec parametre
    client1->afficher();
    Client *client2 = new Client(2, "brahim", "alberada");
    client2->afficher();
    Client *client3(client1); // client de copie
    client3->afficher();
    Compte *c1 = new Compte(24, 100.0, client1); // compte avec parametre
    c1->afficher();
    c1->afficheCount();
    Compte *c2 = new Compte(25, 800, client2);
    c2->afficher();
    c2->afficheCount();
    Compte *c3 = new Compte(*c1); // compte de copie
    float solde = calcutInteret(c3->getSolde(), 5); // fonction inline
    c3->afficher();
    c3->afficheCount(); // affichage de compteur
    cout << "solde de c3 avant l'interet: " << c3->getSolde() << endl;
    cout << "solde de c3 apres l'interet: " << solde << endl;

    //suprimation des comptes
    delete c3;
    c2->afficheCount();
    delete c2;
    c1->afficheCount();
    delete c1;
    Compte::afficheCount();
    return 0;
}

/*
    Question de reflexion:
    1. dans la creation de constructeur de copies pour Compte en besoine d'utilises une copie profonde
        pour allouer une nouveaux espace memoire pour le client , contrairement aux copie superficielle 
        qui va copier les valeur de pointeur  (address pointes)
        par consequence (ereur deux pointeurs sur le meme emplacement)
    2. un variable statique est accessibles par toutes les instances de la classe et on peut le modifier
        dehors la classe est il exicte une seul variable compteur pour tout les instances
    3. une methode statique est liees a la classe et non pas a l'instance
    4. quand on besoine d'appeler une fonction plusieur foix dans notre code
    5. saturation de memoire
*/