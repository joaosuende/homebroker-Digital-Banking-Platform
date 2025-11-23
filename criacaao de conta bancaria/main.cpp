#include <bits/stdc++.h>

using namespace std;

class ContaBancaria {
private:
    float saldo = 0;
    string nome,nomedobanco = "Nenhum",passe,IBAN ="",numerodeconta = "";
    //validar determinadas variaveis, apenas eu criador devo fazer isso, por isso é privada
    bool validarsenha(string passe){
            if(passe.size()>=8)
                return true;
            else
                cout<<"Senha muito fraca"<<endl;
        }
    bool validarnumeros( float numero ){
            if(numero > 0)
                return true;
            else
                cout << "Quantidade invalida: cifra negativa" <<endl;
                false;
    }
    bool validarnome( string & nome ){
        if(nome.size() <=100 )
            return true;
        else
            cout<<"Nome invalido, deve ter menos de 100 caracteres: tente novamente!"<<endl;
            false;
    }
    string geradordeIBAN( string &nome){
        string IBAN ="";
        for(int i = 1; i <= nome.size(); i ++ ){
           IBAN = IBAN + to_string(i);
        }
        if(IBAN.size()< 22){
            for( int i = IBAN.size(); i <=22; i ++ ){
                IBAN = IBAN + to_string(2*i);
            }
        }
        return IBAN.substr(0,22);
    }
    string geradordenumerodeconta( string &passe ){
        string numerodeconta ="";
        for(int i = 1; i <= passe.size(); i ++ ){
            numerodeconta = numerodeconta + to_string(i);
        }
        if( numerodeconta.size() < 12 ){
            for( int i = numerodeconta.size(); i <= 12; i ++ ){
                numerodeconta = numerodeconta + to_string(10*i);
            }
        }
        return numerodeconta.substr(0,12);
    }

public:
    //construtor;
    ContaBancaria(string &nom, string &pass){
        if(validarnome(nom))
            nome = nom;
        if(validarsenha(pass))
            passe = pass;
            IBAN =geradordeIBAN(nom);
            numerodeconta = geradordenumerodeconta(pass);
            nomedobanco = "BFA";

    }
    //o que apenas mostra;
    string getnome(){return nome;}
    string getIBAN() {return IBAN;}
    string getnumerodeconta() {return numerodeconta;}
    string getnomedobanco() { return nomedobanco;}
    // fazer alteracoes;

    void setsenha(string& s){
        if( validarsenha(s))
            passe = s;
    }
    void setnome(string &n ){
        if( validarnome(n))
            nome = n;
    }
    void transfersaldo( float quantias ){
        if(validarnumeros(quantias)){
            if(saldo > quantias ){
                saldo = saldo - quantias;
                cout <<" Transferencia efectuada com sucesso " << endl;}
            else
                cerr << "Não se tem dinheiro suficiente pra essa transferencia" << endl;
        }
    }
    void depositardinheiro( float quantias ){
        if(validarnumeros(quantias)){
            saldo = saldo + quantias;
            cout << "deposito efectuado com SUCESSO !" <<endl;
        }
    }
    void exibirinformacoes(){
        cout << " Dados Da Conta : " << endl;
        cout << "nome : " << nome << endl << "saldo : " << saldo <<" Kz " << endl << "IBAN : " << IBAN << endl << "numerodeconta : " << numerodeconta << endl << "nomedobanco : " << nomedobanco << endl;
    }

};
int main()
{
    string nome,senha;
    cout<< " Digite o seu nome " << endl;
    getline(cin,nome);
    cout << "digite a sua senha" << endl;
    cin >> senha;
    ContaBancaria conta1(nome, senha);
    conta1.exibirinformacoes();
    conta1.transfersaldo(100);
    conta1.depositardinheiro(200);
    conta1.exibirinformacoes();
    return 0;
}
