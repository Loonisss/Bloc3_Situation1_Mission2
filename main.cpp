#include <iostream>

using namespace std;

int main()
{
    int choix ;

    cout << "CIEL - Gestion centralisee de log" << endl;
    cout << "Choisir une option" << endl;
    cout << "1 - Afficher log sudo" << endl;
    cout << "2 - Afficher et enregistrer log ssh" << endl;
    cout << "0 - Sortir du programme" << endl;

    cin >> choix ;
    cout << "Votre choix est : " << choix << endl;
    if (choix == 1){
        cout <<"log sudo" << endl;
    }
    else if (choix == 2){
        cout <<"enregistrement ssh" << endl;
    }
    else if (choix == 0){
        cout <<"bye bye" << endl;
    }
    else{
        cout <<"choix non implémenté" << endl;
    }
    return 0;
}
