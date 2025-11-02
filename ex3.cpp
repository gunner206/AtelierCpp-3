#include <iostream>

typedef struct element {
    int data;
    struct element *next;
} Element;

class Liste{
    private:
        Element *head = NULL;
    public:
        Element *createElement(int a){
            Element *e = new Element;
            if (e!= NULL){
                e->data = a;
                e->next = NULL;
            }
            return e;
        }
        void ajouterAuDebut(int a){
            Element *e = createElement(a);
            if (head == NULL) head = e;
            else {
                e->next = head;
                head = e;
            }
        }
        void supprimerAuDebut(){
            if (head == NULL){
                std::cout << "list est vide rien a suprimmer!\n";
                return;
            }
            Element *temp = head;
            head = head->next;
            delete temp;
        }
        void afficherListe(){
            if (head == NULL){
                std::cout << "liste est vide!!\n";
                return;
            }
            Element *temp = head;
            while (temp != NULL){
                std::cout << temp->data << " ";
                temp = temp->next;
            }
            std::cout << "\n";
        }
        ~Liste(){
            Element *temp;
            while (head != NULL){
                temp = head;
                head = head->next;
                delete temp;
            }
            std::cout << "memoire liberer\n";
        }
};



int main(){
    Liste *l1 = new Liste();
    l1->ajouterAuDebut(5);
    l1->ajouterAuDebut(4);
    l1->ajouterAuDebut(3);
    l1->ajouterAuDebut(1);
    l1->afficherListe();
    l1->supprimerAuDebut();
    l1->afficherListe();
    delete l1;
    return 0;

}