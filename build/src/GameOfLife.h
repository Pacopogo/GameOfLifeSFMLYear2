#pragma once
#include <vector>

class GameOfLife
{
private:
    const int grid = 30;
    std::vector<bool> Cells;

    int countNeighbors(int i) const;
    
    void DrawCells();

public:
    GameOfLife();
    void Randomize();
    void Update();

    bool isAlive(int i) const { return Cells[i]; }
    int getSize() const { return grid; }
};