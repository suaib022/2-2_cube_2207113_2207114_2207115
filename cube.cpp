#include <iostream>
#include <string>
using namespace std;

struct Cube
{
    char face[6][4];

    Cube()
    {
        char colors[6] = {'G', 'R', 'B', 'O', 'W', 'Y'};
        for (int f = 0; f < 6; f++)
            for (int i = 0; i < 4; i++)
                face[f][i] = colors[f];
    }

    void rotateFaceCW(int f)
    {
        char tmp = face[f][0];
        face[f][0] = face[f][2];
        face[f][2] = face[f][3];
        face[f][3] = face[f][1];
        face[f][1] = tmp;
    }

    void rotateFaceCCW(int f)
    {
        char tmp = face[f][0];
        face[f][0] = face[f][1];
        face[f][1] = face[f][3];
        face[f][3] = face[f][2];
        face[f][2] = tmp;
    }

    void moveU()
    {
        rotateFaceCW(4);
        char tmp0 = face[0][0], tmp1 = face[0][1];
        face[0][0] = face[2][0];
        face[0][1] = face[2][1];
        face[2][0] = face[1][0];
        face[2][1] = face[1][1];
        face[1][0] = face[3][0];
        face[1][1] = face[3][1];
        face[3][0] = tmp0;
        face[3][1] = tmp1;
    }

    void moveUprime()
    {
        rotateFaceCCW(4);
        char tmp0 = face[0][0], tmp1 = face[0][1];
        face[0][0] = face[3][0];
        face[0][1] = face[3][1];
        face[3][0] = face[1][0];
        face[3][1] = face[1][1];
        face[1][0] = face[2][0];
        face[1][1] = face[2][1];
        face[2][0] = tmp0;
        face[2][1] = tmp1;
    }

    void moveR()
    {
        rotateFaceCW(1);
        char tmp0 = face[4][1], tmp1 = face[4][3];
        face[4][1] = face[2][1];
        face[4][3] = face[2][3];
        face[2][1] = face[5][2];
        face[2][3] = face[5][0];
        face[5][2] = face[0][1];
        face[5][0] = face[0][3];
        face[0][1] = tmp0;
        face[0][3] = tmp1;
    }

    void moveRprime()
    {
        rotateFaceCCW(1);
        char tmp0 = face[4][1], tmp1 = face[4][3];
        face[4][1] = face[0][1];
        face[4][3] = face[0][3];
        face[0][1] = face[5][2];
        face[0][3] = face[5][0];
        face[5][2] = face[2][1];
        face[5][0] = face[2][3];
        face[2][1] = tmp0;
        face[2][3] = tmp1;
    }

    void printCube()
    {
        cout << "Cube state:\n";
        for (int f = 0; f < 6; f++)
        {
            cout << "Face " << f << ": ";
            for (int i = 0; i < 4; i++)
                cout << face[f][i] << " ";
            cout << "\n";
        }
    }
};

int main()
{
    Cube cube;
    string move;
    cube.printCube();
    cout << "\nEnter moves (U, U', R, R', q to quit):\n";
    while (true)
    {
        cin >> move;
        if (move == "q")
            break;
        else if (move == "U")
            cube.moveU();
        else if (move == "U'")
            cube.moveUprime();
        else if (move == "R")
            cube.moveR();
        else if (move == "R'")
            cube.moveRprime();
        else
            cout << "Invalid move!\n";
        cube.printCube();
    }
    return 0;
}
