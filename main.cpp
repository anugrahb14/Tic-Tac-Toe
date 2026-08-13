#include <iostream>
using namespace std;
void displayBoard(char board[3][3])
{
    cout << "\n";
    for (int i = 0; i < 3; i++)
    {
        cout << " " << board[i][0] << " | "
             << board[i][1] << " | "
             << board[i][2] << endl;
        if (i < 2)
        {
            cout << "---+---+---" << endl;
        }
    }
    cout << endl;
}
bool checkWin(char board[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
        {
            return true;
        }
    }
    for (int i = 0; i < 3; i++)
    {
        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
        {
            return true;
        }
    }
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
    {
        return true;
    }
    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
    {
        return true;
    }

    return false;
}
void makeMove(char board[3][3], char player)
{
    int position;
    bool validMove = false;
    while (!validMove)
    {
        cout << "Player " << player << ", enter position (1-9): ";
        cin >> position;
        if (position < 1 || position > 9)
        {
            cout << "Invalid position! Please choose 1-9." << endl;
            continue;
        }
        int row = (position - 1) / 3;
        int column = (position - 1) % 3;

        if (board[row][column] == 'X' ||
            board[row][column] == 'O')
        {
            cout << "Position already taken! Choose another." << endl;
        }
        else
        {
            board[row][column] = player;
            validMove = true;
        }
    }
}
int main()
{
    char playAgain;
    do
    {
        char board[3][3] =
        {
            {'1', '2', '3'},
            {'4', '5', '6'},
            {'7', '8', '9'}
        };
        char currentPlayer = 'X';
        int moves = 0;
        bool gameOver = false;
        cout << "\n==============================" << endl;
        cout << "       TIC TAC TOE GAME" << endl;
        cout << "==============================" << endl;
        while (!gameOver)
        {
            displayBoard(board);
            makeMove(board, currentPlayer);
            moves++;
            if (checkWin(board))
            {
                displayBoard(board);
                cout << "Player " << currentPlayer << " wins!" << endl;
                gameOver = true;
            }
            else if (moves == 9)
            {
                displayBoard(board);
                cout << "It's a draw!" << endl;
                gameOver = true;
            }
            else
            {
                if (currentPlayer == 'X')
                {
                    currentPlayer = 'O';
                }
                else
                {
                    currentPlayer = 'X';
                }
            }
        }
        cout << "\nDo you want to play again? (y/n): ";
		cin >> playAgain;
		if (playAgain != 'y' && playAgain != 'Y' &&
    		playAgain != 'n' && playAgain != 'N')
		{
    		cout << "\nInvalid choice. Exiting the game." << endl;
    		playAgain = 'n';
		}
    } while (playAgain == 'y' || playAgain == 'Y');
    cout << "\nThank you for playing Tic Tac Toe!" << endl;
    return 0;
}
