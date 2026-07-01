#include <iostream>
#include <vector>
using namespace std;

// Movimientos: arriba, derecha, abajo, izquierda
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

bool esValido(int x, int y, const vector<vector<int>>& lab,
              const vector<vector<int>>& visitado) {

    int n = lab.size();
    int m = lab[0].size();

    if (x < 0 || x >= n || y < 0 || y >= m) return false;
    if (lab[x][y] == 1) return false;           // pared
    if (visitado[x][y]) return false;           // ya visitado

    return true;
}

bool resolver(int x, int y, vector<vector<int>>& lab,
              vector<vector<int>>& visitado,
              vector<pair<int,int>>& camino,
              int salidaX, int salidaY) {

    if (x == salidaX && y == salidaY) {  // Llegaste a la salida
        camino.push_back({x,y});
        return true;
    }

    if (!esValido(x, y, lab, visitado)) return false;

    visitado[x][y] = 1;
    camino.push_back({x, y});

    // Probar 4 direcciones
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (resolver(nx, ny, lab, visitado, camino, salidaX, salidaY))
            return true;  // Encontró camino
    }

    // Backtracking: retroceder
    camino.pop_back();
    return false;
}

int main() {
    vector<vector<int>> lab = {
        {1,1,1,1,1,1},
        {1,0,0,0,0,1},
        {1,0,1,0,1,1},
        {1,0,1,0,0,1},
        {1,0,0,1,0,1},
        {1,1,1,1,0,1}
    };

    int n = lab.size(), m = lab[0].size();

    vector<vector<int>> visitado(n, vector<int>(m, 0));
    vector<pair<int,int>> camino;

    int inicioX = 1, inicioY = 1;
    int salidaX = 4, salidaY = 4;

    if (resolver(inicioX, inicioY, lab, visitado, camino, salidaX, salidaY)) {
        cout << "Camino encontrado:\n";
        for (auto c : camino)
            cout << "(" << c.first << "," << c.second << ") ";
        cout << "\n";
    } else {
        cout << "No hay camino posible.\n";
    }

    return 0;
}
