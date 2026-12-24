byte grid[8][8];
int x[6] = {0, 1, 2, 3, 4, 5};
int y[6];
float acX = 0;
float acY = 0;
LedControl lc(8, 10, 9, 1);
void drawGrid() {
  lc.clearDisplay(0);
  for (int i = 0; i < 8; i++) {
    for (int j = 0; j < 8; j++) {
      if (grid[i][j] == 1) {
        lc.setLed(0, i, j, true);
      }
    }
  }
}

void moveall(){
    if (acY >= 50) {
    memset(grid, 0, sizeof(grid));
    for (int i = 0; i < 6; i++) {
      x[i] = constrain(x[i], 0, 7);
      y[i] = constrain(y[i] + 1, 0, 7);
      grid[x[i]][y[i]] = 1;
    }
    drawGrid();
  }
    if (acY <= -50) {
    memset(grid, 0, sizeof(grid));
    for (int i = 0; i < 6; i++) {
      x[i] = constrain(x[i], 0, 7);
      y[i] = constrain(y[i] - 1, 0, 7);
      grid[x[i]][y[i]] = 1;
    }
    drawGrid();
  }
  if (acX >= 50) {
    memset(grid, 0, sizeof(grid));
    for (int i = 0; i < 6; i++) {
      x[i] = constrain(x[i]+1, 0, 7);
      y[i] = constrain(y[i], 0, 7);
      grid[x[i]][y[i]] = 1;
    }
    drawGrid();
  }
    if (acX <=-50) {
    memset(grid, 0, sizeof(grid));
    for (int i = 0; i < 6; i++) {
      x[i] = constrain(x[i]-1, 0, 7);
      y[i] = constrain(y[i], 0, 7);
      grid[x[i]][y[i]] = 1;
    }
    drawGrid();
  }
}
