#include <iostream>
#include <string>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

string nombreUsuario = "";

// convertir a minúsculas
string aMinusculas(string texto) {
    transform(texto.begin(), texto.end(), texto.begin(), ::tolower);
    return texto;
}

// simular que el bot esta pensando
void pensar() {
    cout << "Bot está pensando...\n";
    this_thread::sleep_for(chrono::seconds(1));
}

// colocar respuestas random
string respuestaAleatoria(string opciones[], int tamaño) {
    int i = rand() % tamaño;
    return opciones[i];
}

string generarRespuesta(string entrada) {

    entrada = aMinusculas(entrada);

    // SALUDOS 
    string saludos[] = {
        "¡Qué onda!",
        "¡Todo bien!",
        "¡Hey! ¿Qué tal?",
        "¡Buenas!",
        "¿Qué onda pues?",
        "¡Hola! ¿Cómo vas?",
        "¡Ey! ¿Todo tranquilo?",
        "¡Qué tal tu día?",
        "¡Hey! ¿Qué cuentas?",
        "¡Todo nitido!"
    };

    // RESPUESTAS BIEN
    string respuestasBien[] = {
        "¡Buenísimo!",
        "Me alegra escuchar eso.",
        "Qué bien que todo esté bien.",
        "Excelente, así se habla.",
        "Nitido entonces.",
        "Dale, todo bien pues.",
        "Perfecto, así es la cosa.",
        "Eso es lo importante."
    };

    // RESPUESTAS MAL
    string respuestasMal[] = {
        "Uy, qué mal.",
        "Ánimo, todo mejora.",
        "Duro eso… pero se pasa.",
        "Tranqui, vendrán días mejores.",
        "Aquí estamos por si querés hablar.",
        "No todo es fácil, pero se sale.",
        "Fuerza ahí.",
        "Poco a poco mejora todo."
    };

    // GENERICAS 
    string genericas[] = {
        "¿Y eso?",
        "Contame más pues.",
        "¿Cómo así?",
        "Ah bueno… interesante.",
        "¿Y qué pasó después?",
        "A ver pues.",
        "Suena interesante.",
        "Hmm… contá.",
        "¿Y qué pensás de eso?",
        "Va, seguí.",
        "Te escucho.",
        "¿Cómo estuvo eso?",
        "¿Y entonces?",
        "Ala… qué cosa.",
        "¿En serio?"
    };

    // DESPEDIDAS
    string despedidas[] = {
        "Dale pues, nos vemos.",
        "Ahí estamos, cuídate.",
        "Hasta la próxima.",
        "Va pues, hablamos luego.",
        "Cuídate mucho.",
        "Nos vemos después.",
        "Fue buena charla.",
        "Aquí andamos cuando querrás."
    };

    // SALUDO
    if (entrada.find("hola") != string::npos) {
        if (nombreUsuario != "")
            return "Qué onda " + nombreUsuario + ", ¿todo bien?";
        else
            return respuestaAleatoria(saludos, 10);
    }

    // COMO ESTAS 
    else if (entrada.find("como estas") != string::npos || entrada.find("cómo estás") != string::npos) {

        string resp[] = {
            "Todo bien, ¿y vos?",
            "Aquí tranqui, ¿qué onda vos?",
            "Bien, ahí vamos. ¿Y vos qué tal?",
            "Todo chill, ¿y vos?",
            "Aquí relax, ¿qué haces?",
            "Bien, sobreviviendo jaja ¿y vos?",
            "Todo en orden, ¿qué cuentas?",
            "Ahí nomás, pero bien. ¿Y vos?",
            "Todo bien por acá, ¿qué onda?",
            "Aquí fresh, ¿y vos cómo vas?",
            "Tranquilo, sin novedades. ¿Y vos?",
            "Bien, aquí pasando el rato. ¿Y vos?",
            "Todo calmado, ¿qué tal tu día?",
            "Aquí normal, ¿y vos qué?",
            "Bien, todo bajo control. ¿Y vos?",
            "Aquí activo, ¿qué onda pues?",
            "Todo relax, ¿y vos qué hacés?",
            "Ahí vamos dándole. ¿Y vos?",
            "Bien, todo nitido. ¿Cómo estás vos?",
            "Aquí chillin, ¿qué cuentas vos?"
        };

        string respuesta = respuestaAleatoria(resp, 20);

        if (nombreUsuario != "")
            return nombreUsuario + ", " + respuesta;
        else
            return respuesta;
    }

    // RESPUESTA BIEN
    else if (entrada.find("bien") != string::npos) {
        if (nombreUsuario != "")
            return nombreUsuario + ", qué bueno que estés bien.";
        else
            return respuestaAleatoria(respuestasBien, 8);
    }

    // RESPUESTA MAL
    else if (entrada.find("mal") != string::npos) {
        if (nombreUsuario != "")
            return "Uy " + nombreUsuario + ", ánimo pues.";
        else
            return respuestaAleatoria(respuestasMal, 8);
    }

    // GUARDAR NOMBRE
    else if (entrada.find("me llamo") != string::npos) {
        nombreUsuario = entrada.substr(entrada.find("me llamo") + 9);
        nombreUsuario.erase(0, nombreUsuario.find_first_not_of(" "));

        string respNombre[] = {
            "¡De una " + nombreUsuario + "! Ya me acordé.",
            "Va pues " + nombreUsuario + ", un gusto.",
            "Nitido " + nombreUsuario + ", ya sé quién sos.",
            "Buenísima " + nombreUsuario + ", ahí estamos.",
            nombreUsuario + ", calidad conocerte."
        };

        return respuestaAleatoria(respNombre, 5);
    }

    // PREGUNTAR NOMBRE
    else if (entrada.find("nombre") != string::npos) {
        if (nombreUsuario != "")
            return "Vos sos " + nombreUsuario + ", no se me olvida.";
        else
            return "¿Cómo te llamás vos?";
    }

    // IA
    else if (entrada.find("inteligencia artificial") != string::npos) {
        string respIA[] = {
            "La IA está cambiando todo.",
            "Eso viene fuerte en tecnología.",
            "Puede ayudar bastante si se usa bien.",
            "Es el futuro prácticamente.",
            "Cada vez se pone más interesante eso."
        };
        return respuestaAleatoria(respIA, 5);
    }

    // DESPEDIDA
    else if (entrada.find("adios") != string::npos || entrada.find("adiós") != string::npos) {
        if (nombreUsuario != "")
            return nombreUsuario + ", " + respuestaAleatoria(despedidas, 8);
        else
            return respuestaAleatoria(despedidas, 8);
    }

    // RESPUESTAS 
    else {
        string respuesta = respuestaAleatoria(genericas, 15);

        if (nombreUsuario != "")
            return nombreUsuario + ", " + respuesta;
        else
            return respuesta;
    }
}

int main() {

    srand(time(0));
    string entrada;

    cout << "--- Simulación del Test de Turing  ---\n";
    cout << "Escribí tu nombre así: 'Me llamo Diego'\n";
    cout << "Escribí 'salir' para terminar.\n\n";

    while (true) {
        cout << "Tú: ";
        getline(cin, entrada);

        if (aMinusculas(entrada) == "salir")
            break;

        pensar();
        string respuesta = generarRespuesta(entrada);
        cout << "Bot: " << respuesta << endl;
    }

    cout << "Conversación finalizada.\n";
    return 0;
}
