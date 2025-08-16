#include <iostream>
using namespace std;

char brd[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};
char turn = 'O';
int row, column;
bool draw = false;

void bord()
{
    system("cls"); // use "clear" on Linux/macOS
    cout << "\n\n\tTIC TAC TOE GAME\n";
    cout << "\n\tPlayer1 [X]  -  Player2 [O]\n\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "\t\t ";
        for (int j = 0; j < 3; j++)
        {
            cout << brd[i][j];
            if (j < 2)
                cout << " | ";
        }
        cout << "\n";
        if (i < 2)
            cout << "\t\t___|___|___\n";
    }
    cout << "\n\n";
}

void player_turn()
{
    int choice;
    cout << "\tPlayer " << (turn == 'X' ? "1 [X]" : "2 [O]") << " turn. Enter your choice [1-9]: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        row = 0;
        column = 0;
        break;
    case 2:
        row = 0;
        column = 1;
        break;
    case 3:
        row = 0;
        column = 2;
        break;
    case 4:
        row = 1;
        column = 0;
        break;
    case 5:
        row = 1;
        column = 1;
        break;
    case 6:
        row = 1;
        column = 2;
        break;
    case 7:
        row = 2;
        column = 0;
        break;
    case 8:
        row = 2;
        column = 1;
        break;
    case 9:
        row = 2;
        column = 2;
        break;
    default:
        cout << "Invalid choice! Try again.\n";
        player_turn();
        return;
    }

    if (brd[row][column] != 'X' && brd[row][column] != 'O')
    {
        brd[row][column] = turn;
        turn = (turn == 'X') ? 'O' : 'X';
    }
    else
    {
        cout << "Box already filled! Try again.\n";
        player_turn();
    }
    bord();
}

bool gameover()
{
    // Check rows & columns
    for (int i = 0; i < 3; i++)
        if ((brd[i][0] == brd[i][1] && brd[i][1] == brd[i][2]) || (brd[0][i] == brd[1][i] && brd[1][i] == brd[2][i]))
            return true;

    // Check diagonals
    if ((brd[0][0] == brd[1][1] && brd[1][1] == brd[2][2]) || (brd[0][2] == brd[1][1] && brd[1][1] == brd[2][0]))
        return true;

    // Check for any empty cell
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (brd[i][j] != 'X' && brd[i][j] != 'O')
                return false;

    draw = true; // no empty cells & no winner
    return true;
}

int main()
{
    bord();
    while (!gameover())
    {
        player_turn();
    }

    if (draw)
    {
        cout << "Game is Draw!\n";
    }
    else
    {
        cout << "Player " << (turn == 'X' ? "2 [O]" : "1 [X]") << " Wins! Congratulations!\n";
    }
}
