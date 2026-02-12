#include <iostream>
#include <string>   
using namespace std;

class Carte {
    
private:
    string titlu;
    string autor;
    int anPublicare;
    int numarPagini;
    float pret;


public:
  
    Carte() {
        titlu = "Necunoscut";
        autor = "Necunoscut";
        anPublicare = 2000;
        numarPagini = 100;
        pret = 0;
        cout << "CONSTRUCTOR 1: Carte '" << titlu << "' creata!" << endl;
    }
    
   
    Carte(string t, string a) {
        titlu = t;
        autor = a;
        anPublicare = 2000;    
        numarPagini = 100;     
        pret = 0;             
        cout << "CONSTRUCTOR 2: Carte '" << titlu << "' de " << autor << " creata!" << endl;
    }
    
    
    Carte(string t, string a, int an, int pagini, float p) {
        titlu = t;
        autor = a;
        anPublicare = an;
        numarPagini = pagini;
        pret = p;
        cout << "CONSTRUCTOR 3: Carte '" << titlu << "' - toate datele completate!" << endl;
    }
    
   
    ~Carte() {
        cout << "DESTRUCTOR: Cartea '" << titlu << "' a fost stearsa!" << endl;
    }
    
    
    string getTitlu() {
        return titlu;
    }
    
    string getAutor() {
        return autor;
    }
    
    int getAnPublicare() {
        return anPublicare;
    }
    
    int getNumarPagini() {
        return numarPagini;
    }
    
    float getPret() {
        return pret;
    }
    
  
    void setTitlu(string titluNou) {
        titlu = titluNou;
        cout << "  >> Titlu modificat: " << titlu << endl;
    }
    
    void setAutor(string autorNou) {
        autor = autorNou;
        cout << "  >> Autor modificat: " << autor << endl;
    }
    
    void setAnPublicare(int anNou) {
       
        if (anNou >= 1900 && anNou <= 2025) {
            anPublicare = anNou;
            cout << "  >> An publicare modificat: " << anPublicare << endl;
        } else {
            cout << "  >> EROARE: An invalid!" << endl;
        }
    }
    
    void setNumarPagini(int paginiNoi) {
        if (paginiNoi > 0) {
            numarPagini = paginiNoi;
            cout << "  >> Numar pagini modificat: " << numarPagini << endl;
        } else {
            cout << "  >> EROARE: Numarul de pagini trebuie sa fie pozitiv!" << endl;
        }
    }
    
    void setPret(float pretNou) {
        if (pretNou >= 0) {
            pret = pretNou;
            cout << "  >> Pret modificat: " << pret << " RON" << endl;
        } else {
            cout << "  >> EROARE: Pretul nu poate fi negativ!" << endl;
        }
    }
    
   
    void afisareCarte() {
        cout << "\n=== DETALII CARTE ===" << endl;
        cout << "Titlu: " << titlu << endl;
        cout << "Autor: " << autor << endl;
        cout << "An publicare: " << anPublicare << endl;
        cout << "Numar pagini: " << numarPagini << endl;
        cout << "Pret: " << pret << " RON" << endl;
        cout << "=====================\n" << endl;
    }
    
    
    void aplicaReducere(float procent) {
        if (procent > 0 && procent <= 50) {
            float reducere = pret * (procent / 100);
            pret = pret - reducere;
            cout << "  >> Reducere de " << procent << "% aplicata!" << endl;
            cout << "  >> Noul pret: " << pret << " RON" << endl;
        } else {
            cout << "  >> EROARE: Reducerea trebuie sa fie intre 1% si 50%!" << endl;
        }
    }
    
    
    bool esteVolumMare() {
        if (numarPagini > 300) {
            cout << "  >> Cartea '" << titlu << "' este volum mare (" << numarPagini << " pagini)" << endl;
            return true;
        } else {
            cout << "  >> Cartea '" << titlu << "' NU este volum mare (" << numarPagini << " pagini)" << endl;
            return false;
        }
    }
    
   
    void comparaPret(Carte altaCarte) {
        cout << "\n--- Comparare pret ---" << endl;
        cout << "Cartea 1: '" << titlu << "' - " << pret << " RON" << endl;
        cout << "Cartea 2: '" << altaCarte.getTitlu() << "' - " << altaCarte.getPret() << " RON" << endl;
        
        if (pret > altaCarte.getPret()) {
            cout << ">> Cartea '" << titlu << "' este mai scumpa!" << endl;
        } else if (pret < altaCarte.getPret()) {
            cout << ">> Cartea '" << altaCarte.getTitlu() << "' este mai scumpa!" << endl;
        } else {
            cout << ">> Ambele carti au acelasi pret!" << endl;
        }
    }
    
    
    void schimbaPret(float pretNou) {
        setPret(pretNou);  
    }
    
   
    bool esteCarteVeche(int anCurent) {
        int varsta = anCurent - anPublicare;
        if (varsta > 20) {
            cout << "  >> Cartea '" << titlu << "' este veche (" << varsta << " ani)" << endl;
            return true;
        } else {
            cout << "  >> Cartea '" << titlu << "' este noua (" << varsta << " ani)" << endl;
            return false;
        }
    }
};


int main() {
    cout << "\n=== LABORATOR 1 - GESTIONARE LIBRARIE ===\n" << endl;
    
  
    cout << "--- TEST 1: CREARE CARTI (CONSTRUCTORI) ---" << endl;
    
    
    Carte carte1;
    

    Carte carte2("Ion", "Liviu Rebreanu");
    

    Carte carte3("Morometii", "Marin Preda", 1955, 450, 39.90);
    
    cout << "\n--- TEST 2: METODE GET (CITIRE) ---" << endl;
    cout << "Titlu carte2: " << carte2.getTitlu() << endl;
    cout << "Autor carte2: " << carte2.getAutor() << endl;
    cout << "Pret carte3: " << carte3.getPret() << " RON" << endl;
    cout << "An publicare carte3: " << carte3.getAnPublicare() << endl;
    
    cout << "\n--- TEST 3: METODE SET (MODIFICARE) ---" << endl;
    carte1.setTitlu("Enigma Otiliei");
    carte1.setAutor("George Calinescu");
    carte1.setAnPublicare(1938);
    carte1.setNumarPagini(450);
    carte1.setPret(45.50);
    
    cout << "\n--- TEST 4: METODE SPECIFICE ---" << endl;
    
    
    carte1.afisareCarte();
    carte3.afisareCarte();
    
 
    cout << ">> Aplicare reducere pentru carte3:" << endl;
    carte3.aplicaReducere(20);
    
  
    cout << "\n>> Verificare volum mare:" << endl;
    carte2.esteVolumMare();  
    carte3.esteVolumMare();  
    
   
    cout << "\n>> Comparare pret intre carte1 si carte3:" << endl;
    carte1.comparaPret(carte3);
    
    
    cout << "\n>> Verificare carte veche:" << endl;
    carte2.esteCarteVeche(2025);  
    carte3.esteCarteVeche(2025);  
    
    cout << "\n" << endl;
    carte2.schimbaPret(29.99);
    cout << "Pret nou carte2: " << carte2.getPret() << " RON" << endl;
    
    cout << "\n" << endl;
    cout << "\n" << endl;
    
    
    return 0;
}