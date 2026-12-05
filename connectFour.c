#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define ROWS 6
#define COLS 7
#define EMPTY ' '
#define P1 'X'
#define P2 'O'

// ==========================================
// 1. Structs & Data Management
// ==========================================

typedef struct 
{
    
} GameState;

// initialize the struct and return a single pointer to it
GameState* createGame() 
{
    
}

// memory cleanup 
void freeGame(GameState* game) 
{
    free(game);
}

void printBoard(const GameState* game) 
{
    
}

// ==========================================
// 2. Moves
// ==========================================

bool isValidMove(const GameState* game, int col) 
{
    return (col >= 0 && col < COLS && game->grid[0][col] == EMPTY);
}

void dropPiece(GameState* game, int col) 
{
    
}

// ==========================================
// 3. Win/Draw Logic
// ==========================================

bool checkWin(const GameState* game) 
{
    
}

// ==========================================
// 4. Game Loop & Menu
// ==========================================

void switchTurn(GameState* game) 
{
    
}

void playGame() 
{
    
}

void printRules() 
{
    printf("\n--- HOW TO PLAY ---\n");
    printf("1. Players take turns dropping pieces (X and O) into a 7-column grid.\n");
    printf("2. The piece falls to the lowest available space in the column.\n");
    printf("3. The first player to align 4 pieces horizontally, vertically, or diagonally wins.\n");
    printf("4. If the board fills up before anyone wins, it's a draw.\n\n");
}

int main() 
{
    
}
