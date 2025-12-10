#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    
    // український алфавіт без «ґ»
    string alphabet = "АБВГДЕЄЖЗИІЇЙКЛМНОПРСТУФХЦЧШЩЬЮЯ";
    int n = alphabet.size(); // 32

    // теккст з лаби
    string krytoi =
        "КЛБМЩТЄЖКЬВАЙЩЙЙШОЩЛБМБОЕЙПЇЙКГЕЙЇКГПОЦЬПОЕЛКФЕМБЙЄ "
        "ЙЩЮЕЛЩАКИАКЮЄІЦЙКЖНПИПЛЙКНОЄЇЙКГЕЙОЩИКЬВАЙЩЙЙШЇЙКГ "
        "ЕЙНИІЩАЩВОЦНШДОЕСБІБЇБЙОЄЮШИЄЙЩІБГЩОЦСКУЩЬКАЙЄЗДЇЙКГ "
        "ЕЙАЩЙКЖНПИПЛЙКНОЄЩЛБМБОЕЙЇЙКГЕЙЇЄНОЕОЦОЄІЦИЕОЄБІБЇБЙОЕ "
        "ШИЄКАЙКУЩНЙКЙЩІБГЩОЦ";

    int shift = 4; // звус 

    string nekrytoi = krytoi; // строка для результату

	// перевірка кожного символу
    for (size_t i = 0; i < krytoi.size(); ++i)
    {
        char c = krytoi[i];

		// буква а алфавіту
        size_t pos = alphabet.find(c);

        if (pos != string::npos)
        {
			//.....
            size_t new_pos = (pos + shift) % n;
            nekrytoi[i] = alphabet[new_pos];
        }
        else
        {
            // якщо це не літера, то ок залишаємо 
            nekrytoi[i] = c;
        }
    }

    cout << "Зашифрований текст:\n" << krytoi << "\n\n";
    cout << "Розшифрований текст:\n" << nekrytoi << "\n";

    return 0;
}
