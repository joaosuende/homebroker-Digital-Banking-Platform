#include <bits/stdc++.h>

using namespace std;

class ContaBancaria {
private:
    string nome,senha,IBAN = "AO06",numerodeconta = "",nomedobanco = "";
    float saldo = 0;
    //validacao;
    bool validarnome(string &nome ){
        if( nome.size() >0 && nome.size() <= 100 ){
            return true;}
        else{
            cout << "Nome Invalido, Digite Novamente: "<< endl;
            cin.ignore();
            getline(cin , nome );
        }
    }
    bool validarsenha(string &senha ){
        if( senha.size() >=8){
            return true;}
        else{
            cout << "Senha Invalida, deve ter no mino 8 caracteres. Digite Novamente: "<< endl;
            cin.ignore();
            cin >> senha;
        }
    }
    bool validarnumero(float numero ){
        return numero > 0;
    }
    string geradordeIBAN(){
        srand(time(0));
        for(int i = 1; i <= 23; i ++ ){
            IBAN = IBAN + to_string(rand()%10);
        }
        return IBAN;
    }
     string geradordenumerodacona(){
        srand(time(0) + 1);
        for(int i = 1; i <= 18; i ++ ){
            numerodeconta = numerodeconta + to_string(rand()%10);
        }
        return numerodeconta;
    }
public:
    //consrutor, vou validar aqui!
    ContaBancaria(){
        cout << "Digite o teu nome( deve ter 1- 100 palavras )" << endl;
        cin.ignore();
        getline(cin, nome);
        if(validarnome(nome));
        cout << " Digite a sua senha ( maior que 8 ) " << endl;
        cin.ignore();
        cin >> senha;
        if(validarsenha(senha));
        nomedobanco = " Banco Atlantico De Angola ";
        IBAN = geradordeIBAN();
        numerodeconta = geradordenumerodacona();

    }
    //gets e sets otras
    string mostrarnome( ){ return nome;}
    string mostrarIBAN( ){ return IBAN;}
    string mostrarnumerodeconta( ){ return numerodeconta;}
    float mostrarsaldo( ){ return saldo;}
    void alterarnome( ){
        string novonome;
        cout << "Digite o novo nome( Deve ter dentre 1-100 caracteres" <<endl;
        cin.ignore();
        getline( cin, novonome );
        if(validarnome(novonome)){
            nome = novonome;
            cout << "Nome Mudado Com Sucesso !"<< endl;
        }
    }
     void alterarsenha( ){
        string novasenha;
        cout << "Digite a nova senha( Deve ter pelo menos 8 caracteres" <<endl;
        cin.ignore();
        cin >> senha;
        if(validarsenha(novasenha)){
            senha = novasenha;
            cout << "Senha Mudada Com Sucesso !"<< endl;
        }
    }
    void transfermontante( ){
            float numero;
            cout << "Digite o Montante a se Transferir"<< endl;
            cin.ignore();
            cin >> numero;
            if(validarnumero(numero) && validarnumero(saldo)){
                if(saldo > numero ){
                        saldo = saldo - numero;
                        cout << "Transferencia efectuada com Sucesso" << endl;}
                else
                    cout <<" Trasferencia recusado por insuficiencia de saldo na conta " << endl;}
            else
                cout << "Quantia ou saldo negativo, não sera possivel efectuar a transferencia" << endl;
    }
    void depositarmontante( ){
        while(true){
            float numero;
            cout << "Digite o Montante a se Depositar"<< endl;
            cin.ignore();
            cin >> numero;
            if(validarnumero(numero)){
                saldo = saldo + numero;
                cout << "Deposito efectuada com Sucesso" << endl;
                break;}
            else
                cout << "Quantia negativa, não sera possivel efectuar o deposito" << endl;
        }
    }
    void Dadosdaconta( ){
        cout <<"..................................................................."<<endl;
        cout << "Nome do Banco : BANCO ATLANTICO DE ANGOLA " << endl;
        cout << "Nome da conta : " << nome << endl;
        cout << "Saldo : " << saldo << " KZ " << endl;
        cout << "...................................................................."<<endl;
    }
    void Menuinicial( ){
        int itens;
        cout << "BEM VINDO AO HOME BROKER DO BANCO ATLANTICO: "<<endl;
        do{
        cout<< "SELECIONE UM DOS ITENS( numero ) ABAIXO, INDICANDO O QUE PRETENDES FAZER" <<endl;
        cout << "1 - consulta de saldo " <<endl;
        cout << "2 - consulta de IBAN " << endl;
        cout << "3 - consulta do numero de conta " << endl;
        cout << "4 - consulta do titular da conta " << endl;
        cout << "5 - transferir dinheiro " << endl;
        cout << "6 - depositar dinheiro " << endl;
        cout << "7 - Mudar a senha da conta " << endl;
        cout << "8- apresentar os dados gerais da conta " <<endl;
        cout << "0 - sair do app " << endl;
        cin.ignore();
        cin >> itens;
        switch( itens ){
            case 1:
                cout << "Saldo : " << mostrarsaldo() << " KZ " << endl;
                break;
            case 2:
                cout << " IBAN : " << mostrarIBAN() << endl;
                break;
            case 3:
                cout << "Numero de conta : " << mostrarnumerodeconta() << endl;
                break;
            case 4:
                cout << "Titular da conta : " << mostrarnome() << endl;
                break;
            case 5:
                transfermontante();
                break;
            case 6:
                depositarmontante();
                break;
            case 7:
                alterarsenha();
                break;
            case 8:
                Dadosdaconta();
                break;
            case 0:
                cout << " volte sempre " << endl;
                break;
            default:
                cout << "opcão Invalida, tente novamente : " << endl;}}while(itens != 0);

    }

};
int main()
{
    cout << "Criacão da conta : " << endl;
    ContaBancaria contadalua;
    contadalua.Menuinicial();
    return 0;
}
