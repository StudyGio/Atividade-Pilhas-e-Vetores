#include <iostream>
using namespace std;

const int TAM = 30;

class PilhaVetor
{
private:
    int dados[TAM];
    int topo;

public:
    PilhaVetor()
    {
        topo = -1;
    }

    bool vazia()
    {
        return topo == -1;
    }

    bool cheia()
    {
        return topo == TAM - 1;
    }

    void push(int valor)
    {
        if (!cheia())
        {
            topo++;
            dados[topo] = valor;
        }
    }

    int pop()
    {
        if (!vazia())
        {
            int valor = dados[topo];
            topo--;
            return valor;
        }

        return -1;
    }
};

struct No
{
    int valor;
    No* prox;
};

class PilhaLista
{
private:
    No* topo;

public:
    PilhaLista()
    {
        topo = NULL;
    }

    bool vazia()
    {
        return topo == NULL;
    }

    void push(int valor)
    {
        No* novo = new No;

        novo->valor = valor;
        novo->prox = topo;

        topo = novo;
    }

    int pop()
    {
        if (!vazia())
        {
            No* aux = topo;
            int valor = aux->valor;

            topo = topo->prox;

            delete aux;

            return valor;
        }

        return -1;
    }
};

int main()
{
    PilhaVetor paresVetor;
    PilhaLista imparesLista;

    int numero;
    int anterior = -999999;

    for (int i = 0; i < 30; i++)
    {
        do
        {
            cout << "Digite o " << i + 1 << " numero: ";
            cin >> numero;

            if (numero <= anterior)
            {
                cout << "O numero deve ser maior que o anterior!\n";
            }

        } while (numero <= anterior);

        anterior = numero;

        // Separar em pilhas
        if (numero % 2 == 0)
        {
            paresVetor.push(numero);
        }
        else
        {
            imparesLista.push(numero);
        }
    }

    cout << "\n=========================\n";
    cout << "PARES (ordem decrescente)\n";
    cout << "=========================\n";

    while (!paresVetor.vazia())
    {
        cout << paresVetor.pop() << endl;
    }

    cout << "\n===========================\n";
    cout << "IMPARES (ordem decrescente)\n";
    cout << "===========================\n";

    while (!imparesLista.vazia())
    {
        cout << imparesLista.pop() << endl;
    }

    return 0;
}