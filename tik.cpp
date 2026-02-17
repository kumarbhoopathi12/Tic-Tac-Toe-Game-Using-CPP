#include <iostream>
using namespace std;

// Game board
char space[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

int row, col;
char token = 'X';  
bool tie = false;
string n1 = "", n2 = "";

// Display board
void displayBoard()
{
    cout << "\n";
    cout << "   |   |   \n";
    cout << " " << space[0][0] << " | " << space[0][1] << " | " << space[0][2] << "\n";
    cout << "___|___|___\n";
    cout << "   |   |   \n";
    cout << " " << space[1][0] << " | " << space[1][1] << " | " << space[1][2] << "\n";
    cout << "___|___|___\n";
    cout << "   |   |   \n";
    cout << " " << space[2][0] << " | " << space[2][1] << " | " << space[2][2] << "\n";
    cout << "   |   |   \n\n";
}


void playerMove()
{
    int digit;

    if (token == 'X')
    {
        cout << n1 << " (X), enter a number: ";
    }
    else
    {
        cout << n2 << " (O), enter a number: ";
    }

    cin >> digit;

  
    if (digit == 1) { row = 0; col = 0; }
    else if (digit == 2) { row = 0; col = 1; }
    else if (digit == 3) { row = 0; col = 2; }
    else if (digit == 4) { row = 1; col = 0; }
    else if (digit == 5) { row = 1; col = 1; }
    else if (digit == 6) { row = 1; col = 2; }
    else if (digit == 7) { row = 2; col = 0; }
    else if (digit == 8) { row = 2; col = 1; }
    else if (digit == 9) { row = 2; col = 2; }
    else
    {
        cout << "Invalid input! Try again.\n";
        playerMove();
        return;
    }

    
    if (space[row][col] == 'X' || space[row][col] == 'O')
    {
        cout << "This position is already occupied!\n";
        playerMove();
        return;
    }

    
    space[row][col] = token;

  
    token = (token == 'X') ? 'O' : 'X';
}


bool checkWin()
{
    
    for (int i = 0; i < 3; i++)
    {
        if ((space[i][0] == space[i][1] && space[i][1] == space[i][2]) ||
            (space[0][i] == space[1][i] && space[1][i] == space[2][i]))
        {
            return true;
        }
    }

    
    if ((space[0][0] == space[1][1] && space[1][1] == space[2][2]) ||
        (space[0][2] == space[1][1] && space[1][1] == space[2][0]))
    {
        return true;
    }


    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (space[i][j] != 'X' && space[i][j] != 'O')
            {
                return false;
            }
        }
    }

    tie = true;
    return false;
}


int main()
{
    cout << "Enter name of Player 1: ";
    cin >> n1;

    cout << "Enter name of Player 2: ";
    cin >> n2;

    cout << "\nWelcome " << n1 << " and " << n2 << "!\n";
    cout << n1 << " plays first (X)\n";
    cout << n2 << " plays second (O)\n";

    while (!checkWin())
    {
        displayBoard();
        playerMove();
    }

    displayBoard();

    if (!tie)
    {
        if (token == 'X')
            cout << n2 << " wins!\n";  
        else
            cout << n1 << " wins!\n";  
    }
    else
    {
        cout << "It's a tie!\n";
    }

    return 0;
}
