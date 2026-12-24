#include <iostream>

// Initializing the 3x3 Tic-Tac-Toe board with positions 1 to 9
char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

// w stores the winner: 1 = Player 1, 2 = Player 2, 0 = Draw
// i keeps track of the total number of moves played
int w, i = 0;


// Checks whether the selected position is still available
bool is_position_available(char board[][3], char position) {
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == position)
            {
                return true;
            }
        }
    }
    return false;
}


// Displays the current state of the game board
void print_board(char board[][3]) {
    for (int i = 0; i < 3; i++)
    {
        std::cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << "\n";

        // Print separators between rows
        if (i < 2)
        {
            std::cout << "-----------" << std::endl;
        }
    }
    std::cout << std::endl;
}


// Finds the selected position and replaces it with the player's symbol (X or O)
void place_xo(char player1, char board[][3], char xo) {
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == player1)
            {
                board[i][j] = xo;
                return;
            }
        }
    }
    return;
}


// Checks all possible winning combinations for both players
bool win(char board[][3]) {

    // Check whether Player 1 (X) has won
    if ((board[0][0] == 'X' && board[0][1] == 'X' && board[0][2] == 'X') ||
        (board[1][0] == 'X' && board[1][1] == 'X' && board[1][2] == 'X') ||
        (board[2][0] == 'X' && board[2][1] == 'X' && board[2][2] == 'X') ||
        (board[0][0] == 'X' && board[1][0] == 'X' && board[2][0] == 'X') ||
        (board[0][1] == 'X' && board[1][1] == 'X' && board[2][1] == 'X') ||
        (board[0][2] == 'X' && board[1][2] == 'X' && board[2][2] == 'X') ||
        (board[0][0] == 'X' && board[1][1] == 'X' && board[2][2] == 'X') ||
        (board[2][0] == 'X' && board[1][1] == 'X' && board[0][2] == 'X'))
    {
        w = 1;
        return true;
    }

    // Check whether Player 2 (O) has won
    else if ((board[0][0] == 'O' && board[0][1] == 'O' && board[0][2] == 'O') ||
             (board[1][0] == 'O' && board[1][1] == 'O' && board[1][2] == 'O') ||
             (board[2][0] == 'O' && board[2][1] == 'O' && board[2][2] == 'O') ||
             (board[0][0] == 'O' && board[1][0] == 'O' && board[2][0] == 'O') ||
             (board[0][1] == 'O' && board[1][1] == 'O' && board[2][1] == 'O') ||
             (board[0][2] == 'O' && board[1][2] == 'O' && board[2][2] == 'O') ||
             (board[0][0] == 'O' && board[1][1] == 'O' && board[2][2] == 'O') ||
             (board[2][0] == 'O' && board[1][1] == 'O' && board[0][2] == 'O'))
    {
        w = 2;
        return true;
    }

    // If all nine positions are filled and nobody has won, declare a draw
    if (i > 8)
    {
        w = 0;
        return true;
    }

    return false;
}


// Controls the game flow, player turns and input handling
void play_game() {
    char player1, player2;

    // Continue playing until someone wins or all positions are filled
    while (!win(board) && i < 9)
    {
        // Player 1's turn
        take_input1:
        std::cout << "Player1(1-9) = ";
        std::cin >> player1;

        // Validate that the entered character is between 1 and 9
        if (player1 < 49 || player1 > 57)
        {
            std::cout << "Enter position between 1 to 9!" << std::endl;
            goto take_input1;
        }
        else
        {
            // Check whether the selected position is already occupied
            if (is_position_available(board, player1) == false)
            {
                std::cout << "Entered position is already occupied!" << std::endl;
                goto take_input1;
            }

            // Place X on the selected position
            std::cout << std::endl;
            place_xo(player1, board, 'X');
            print_board(board);
            i++;
        }

        // Check if Player 1 has won before allowing Player 2 to play
        if (win(board)) break;

        // Player 2's turn
        take_input2:
        std::cout << "Player2(1-9) = ";
        std::cin >> player2;

        // Validate that the entered character is between 1 and 9
        if (player2 < 49 || player2 > 57)
        {
            std::cout << "Enter position between 1 to 9!" << std::endl;
            goto take_input2;
        }
        else
        {
            // Check whether the selected position is already occupied
            if (is_position_available(board, player2) == false)
            {
                std::cout << "Entered position is already occupied!" << std::endl;
                goto take_input2;
            }

            // Place O on the selected position
            std::cout << std::endl;
            place_xo(player2, board, 'O');
            print_board(board);
            i++;
        }
    }

    i++;
}


// Main function: initializes the game and displays the final result
int main() {
    std::cout << "-----------Tic-Tac-Toe-----------" << std::endl;
    std::cout << "Welcome to the game!" << std::endl << std::endl;

    print_board(board);

    std::cout << "Enter Player-wise position to be filled."
              << std::endl << "Player1 = X Player2 = O" << std::endl;

    play_game();

    // Display the final game result
    if (w == 1)
        std::cout << "Player1 Wins!" << std::endl;
    else if (w == 2)
        std::cout << "Player2 Wins!" << std::endl;
    else if (w == 0)
        std::cout << "Draw!" << std::endl;

    return 0;
}
