#include <bits/stdc++.h>

using namespace std;

class Conta{

private:
    string nome;
    string senha;
    int saldo;

public:
    bool validarsaldo(int saldo){
        return saldo > 0;
    }
    Conta( string no, string sen, int sal) : nome( no ), senha( sen ), saldo( sal ){
        cout << "Nome do utente:" << nome << endl << "Senha do utente:" << senha << endl << "Saldo do utente:" << saldo << endl;
    }
    string getnome( string noo ){ return noo; }
    string getsenha( string see ){ return see; }
    int getsaldo( int saa ){
        if(validarsaldo(saa))
            return saa; }
    void enviarsaldo( int quant ){
        if( validarsaldo(quant) )
            saldo += quant;

    }

    ~Conta(){};
};

int main()
{
    Conta conta("Joao Kanguali Suende", "123456789987654321matematica", -30 );
    cout << "DIZ O NOVO NOME DO USURIO" << endl;
    string novonome;
    cin >> novonome;
    conta.getnome(novonome);
    cout<< "QUANTO QUERES ENVIAR ?" << endl;
    int dinheiro;
    cin >> dinheiro;
    conta.enviarsaldo(dinheiro);
    conta.getsaldo();
    cout << " DIZ A NOVA SENHA " << endl;
    string novasenha;
    cin >> novasenha;
    conta.getsenha(novasenha);
    return 0;
}
