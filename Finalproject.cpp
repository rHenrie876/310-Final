//IMPORTANT: DEBUG FILE TO PLAY THE GAME
#include <iostream>
using namespace std;

//Array that stores the X's and O's by position. 1 is the top left, 5 is the middle, etc.
char arr[10] = { '0','1','2','3','4','5','6','7','8','9' };

//Visial representation of the board, updating every turn
void Board()
{
    cout << "\n";
    cout << "   |   |   \n";
    cout << " " << arr[1] << " | " << arr[2] << " | " << arr[3] << "\n";
    cout << "___|___|___\n";
    cout << "   |   |   \n";
    cout << " " << arr[4] << " | " << arr[5] << " | " << arr[6] << "\n";
    cout << "___|___|___\n";
    cout << "   |   |   \n";
    cout << " " << arr[7] << " | " << arr[8] << " | " << arr[9] << "\n";
    cout << "   |   |   \n\n";
}

//Conditions that win the game if the board becomes one of these states
int WinCon(char symbol)
{
    if (arr[1]==symbol && arr[2]==symbol && arr[3]==symbol) return 1;
    if (arr[4]==symbol && arr[5]==symbol && arr[6]==symbol) return 1;
    if (arr[7]==symbol && arr[8]==symbol && arr[9]==symbol) return 1;

    if (arr[1]==symbol && arr[4]==symbol && arr[7]==symbol) return 1;
    if (arr[2]==symbol && arr[5]==symbol && arr[8]==symbol) return 1;
    if (arr[3]==symbol && arr[6]==symbol && arr[9]==symbol) return 1;

    if (arr[1]==symbol && arr[5]==symbol && arr[9]==symbol) return 1;
    if (arr[3]==symbol && arr[5]==symbol && arr[7]==symbol) return 1;

    return 0;
}

int main()
{
    int player = 1;
    int move;

    for (int i = 0; i < 9; i++)
    {
        system("cls");
        Board();

        cout << "Player 1 = X | Player 2 = O\n\n";
        cout << "Turn " << player << "\n";

        //Alternates players' turns
        if (player % 2 == 1)
            cout << "Player 1's turn: ";
        else
            cout << "Player 2's turn: ";

        cin >> move;

        //Invalid move checker prevents players from chosing tiles that already have an X or an O in them
        while (move < 1 || move > 9 || arr[move] == 'X' || arr[move] == 'O')
        {
            cout << "Invalid move. Try again: ";
            cin >> move;
        }

        if (player % 2 == 1)
            arr[move] = 'X';
        else
            arr[move] = 'O';

        //Checks if there are all X's in the board states from WinCon
        if (WinCon('X'))
        {
            system("cls");
            Board();
            cout << "Player 1 wins!\n";
            break;
        }

        //Checks if there are all O's in the board states from WinCon
        if (WinCon('O'))
        {
            system("cls");
            Board();
            cout << "Player 2 wins!\n";
            break;
        }

        player++;
        
        //If we get through 9 turns and there is no winner, the game is tied
        if (i == 8)
        {
            system("cls");
            Board();
            cout << "It's a tie!\n";
        }
    }

    return 0;
}