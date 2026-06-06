#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard()
{
    cout << "\n";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int choice;
    char player = 'X';

    displayBoard();

    for(int turn=0; turn<9; turn++)
    {
        cout << "\nPlayer " << player << ", enter position: ";
        cin >> choice;

        int row = (choice-1)/3;
        int col = (choice-1)%3;

        if(board[row][col] != 'X' && board[row][col] != 'O')
        {
            board[row][col] = player;

            if(player == 'X')
                player = 'O';
            else
                player = 'X';
        }
        else
        {
            cout << "Position already occupied!\n";
            turn--;
        }

        displayBoard();
    }

    cout << "\nGame Over!\n";

    return 0;
}
