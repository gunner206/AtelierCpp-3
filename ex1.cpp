#include <iostream>

class Pile{
    private:
        int taille;
        int *table;
        int head;
    public:
        Pile(int t = 0): taille(t), head(-1){
            table = new int[t];
        };
        void push(int a){
            if (head != taille - 1){
                table[++head] = a;
            }
            else {
                std::cout << "La pile est deja plein!!\n";
            }
        }
        void pop(){
            if (head != -1){
                head--;
            }
            else {
                std::cout << "La pile est vide!!\n";
            }
        }
        void affiche(){
            for (int i = 0 ; i <= head ; i++){
                std::cout << table[i] << " ";
            }
            std::cout << "\n";
        }  
        ~Pile(){
            delete[] table;
        }
};

int main(){
    Pile p1(5);
    Pile p2(4);
    p1.push(1);
    p2.push(5);
    p1.push(6);
    p2.push(8);
    p1.push(2);
    p2.push(0);
    p1.push(6);
    p2.push(9);
    p1.affiche();
    p2.affiche();
    p1.pop();
    p2.pop();
    p1.affiche();
    p2.affiche();

    return 0;
}