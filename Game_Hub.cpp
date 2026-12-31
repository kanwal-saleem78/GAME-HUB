#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>
#include <fstream>
using namespace std;
// ==========================================
// GAME 1: CODEVERSE QUIZ GAME
// ==========================================
void codeverseQuiz()
{
    int score = 0;
    int correct = 0;
    int wrong = 0;
    int answer;

    system("cls");
    cout << "======================================" << endl;
    cout << "       CODEVERSE QUIZ GAME    " << endl;
    cout << "======================================" << endl;
    cout<<"       Project by: Aamaal Zaara      \n";
    cout << endl;
    cout << "Welcome to the C++ Challenge!" << endl;
    cout << "Answer the following questions." << endl;

    // Question 1
    cout << "\nQ1. Which function starts a C++ program?" << endl;
    cout << endl;
    cout << "1. start()" << endl;
    cout << "2. main()" << endl;
    cout << "3. run()" << endl;
    cout << "4. begin()" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 2)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct Option is 2." << endl;
        wrong++;
    }

    // Question 2
    cout << "\nQ2. Which statement displays output?" << endl;
    cout << endl;
    cout << "1. cin" << endl;
    cout << "2. cout" << endl;
    cout << "3. int" << endl;
    cout << "4. return" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 2)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 2." << endl;
        wrong++;
    }

    // Question 3
    cout << "\nQ3. Which symbol ends a C++ statement?" << endl;
    cout << endl;
    cout << "1. ." << endl;
    cout << "2. :" << endl;
    cout << "3. ;" << endl;
    cout << "4. ," << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 3)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 3." << endl;
        wrong++;
    }

    // Question 4
    cout << "\nQ4. Which data type stores whole numbers?" << endl;
    cout << endl;
    cout << "1. int" << endl;
    cout << "2. char" << endl;
    cout << "3. float" << endl;
    cout << "4. double" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 1)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 1." << endl;
        wrong++;
    }

    // Question 5
    cout << "\nQ5. Which statement takes input?" << endl;
    cout << endl;
    cout << "1. cout" << endl;
    cout << "2. cin" << endl;
    cout << "3. endl" << endl;
    cout << "4. return" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 2)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 2." << endl;
        wrong++;
    }

    // Question 6
    cout << "\nQ6. What is the purpose of int?" << endl;
    cout << endl;
    cout << "1. Store text" << endl;
    cout << "2. return" << endl;
    cout << "3. Display output" << endl;
    cout << "4. Store whole numbers" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 4)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 4." << endl;
        wrong++;
    }

    // Question 7
    cout << "\nQ7. Which header file is used for cin and cout?" << endl;
    cout << endl;
    cout << "1. iomanip" << endl;
    cout << "2. conio.h" << endl;
    cout << "3. iostream" << endl;
    cout << "4. string.h" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 3)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 3." << endl;
        wrong++;
    }

    // Question 8
    cout << "\nQ8. What does endl do?" << endl;
    cout << endl;
    cout << "1. Moves to a new line" << endl;
    cout << "2. Ends the program" << endl;
    cout << "3. Takes input" << endl;
    cout << "4. Stores a number" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 1)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 1." << endl;
        wrong++;
    }

    // Question 9
    cout << "\nQ9. Which symbol is used for multiplication?" << endl;
    cout << endl;
    cout << "1. -" << endl;
    cout << "2. *" << endl;
    cout << "3. +" << endl;
    cout << "4. /" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 2)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 2." << endl;
        wrong++;
    }

    // Question 10
    cout << "\nQ10. What is the correct way to display HELLO?" << endl;
    cout << endl;
    cout << "1. cin<<\"HELLO\";" << endl;
    cout << "2. cout>>\"HELLO\";" << endl;
    cout << "3. cout<<\"HELLO\";" << endl;
    cout << "4. display(\"HELLO\");" << endl;
    cout << endl;
    cout << "Enter your Answer: ";
    cin >> answer;
    if (answer == 3)
    {
        cout << "Correct Answer!" << endl;
        score = score + 10;
        correct++;
    }
    else
    {
        cout << "Wrong Answer! Correct option is 3." << endl;
        wrong++;
    }

    // FINAL RESULT
    cout << "\n=======================================" << endl;
    cout << "              QUIZ RESULTS             " << endl;
    cout << "=======================================" << endl;
    cout << endl;
    cout << "Total Questions: 10" << endl;
    cout << "Correct Answers: " << correct << endl;
    cout << "Wrong Answers: " << wrong << endl;
    cout << "Your Score: " << score << " /100" << endl;

    if (score >= 80)
    {
        cout << "Rank: C++ CHAMPION!" << endl;
    }
    else if (score >= 50)
    {
        cout << "Rank: CODE EXPLORER!" << endl;
    }
    else
    {
        cout << "Rank: BEGINNER!" << endl;
    }

    cout << "========================================" << endl;
    cout << "         THANK YOU FOR PLAYING :)        " << endl;
    cout << "========================================" << endl;

    cout << "\nFor menu press Enter...";
    _getch();
}

// ==========================================
// GAME 2: XO ARENA
// Project by: Kanwal Saleem
// ==========================================
char xoBoard[10];


void xoSetup() {
    for (int i = 1; i <= 9; i++) {
        xoBoard[i] = ' ';
    }
}


void xoPrint() {
    cout << endl;
    cout << " " << xoBoard[1] << " | " << xoBoard[2] << " | " << xoBoard[3] << endl;
    cout << "---+---+---" << endl;
    cout << " " << xoBoard[4] << " | " << xoBoard[5] << " | " << xoBoard[6] << endl;
    cout << "---+---+---" << endl;
    cout << " " << xoBoard[7] << " | " << xoBoard[8] << " | " << xoBoard[9] << endl;
    cout << endl;
}


bool xoPlaceMove(int pos, char symbol) {
    if (pos < 1 || pos > 9) {
        return false;
    }
    if (xoBoard[pos] == 'X' || xoBoard[pos] == 'O') {
        return false;
    }
    xoBoard[pos] = symbol;
    return true;
}



char xoCheckWinner() {
    int lines[8][3] = {
      {1,2,3},
      {4,5,6},
      {7,8,9},
      {1,4,7},
      {2,5,8},
      {3,6,9},
      {1,5,9},
      {3,5,7}
   };
    for (int i = 0; i < 8; i++) {
        int a = lines[i][0];
        int b = lines[i][1];
        int c = lines[i][2];
        if (xoBoard[a] != ' ' && xoBoard[a] == xoBoard[b] && xoBoard[b] == xoBoard[c]) {
           return xoBoard[a];
        }
    }
    // Any box left
    for (int i = 1; i <= 9; i++) {
        if (xoBoard[i] == ' ') {
            return ' ';
        }
    }
    // No box left
    return 'D';
}



  int xoComputerMove() {
    // 1. Can i win
    for (int i = 1; i <= 9; i++) {
        if (xoBoard[i] == ' ') {
            xoBoard[i] = 'O';
            if (xoCheckWinner() == 'O') {
                xoBoard[i] = ' ';
                return i;
            }
            xoBoard[i] = ' ';
        }
    }
    // 2. Stop player from winning
    for (int i = 1; i <= 9; i++) {
        if (xoBoard[i] == ' ') {
            xoBoard[i] = 'X';
            if (xoCheckWinner() == 'X') {
                xoBoard[i] = ' ';
                return i;
            }
            xoBoard[i] = ' ';
        }
    }
  
    // 3. Beech wala khana
    if (xoBoard[5] == ' ') {
        return 5;
    }

    // 4. Koi kona
    int corners[4] = {1, 3, 7, 9};
    for (int i = 0; i < 4; i++) {
        if (xoBoard[corners[i]] == ' ') {
            return corners[i];
        }
    }

    // 5. Jo bhi khaali bacha
    for (int i = 1; i <= 9; i++) {
        if (xoBoard[i] == ' ') {
            return i;
        }
    }

    return 0;
}



char xoPlayRound() {
    cout << "\nNumbers are like: " << endl;
    cout << " 1 | 2 | 3" << endl;
    cout << "---+---+---" << endl;
    cout << " 4 | 5 | 6" << endl;
    cout << "---+---+---" << endl;
    cout << " 7 | 8 | 9" << endl;
    
   while (true) {
        xoPrint();
        int move;
        while (true) {
             cout<<"\033[32m";
            cout << "Enter your move: ";
             cout<<"\033[0m";
            if (!(cin >> move)) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Enter number only!" << endl;
                continue;
            }
            
            if (move < 1 || move > 9) {
                cout << "Wrong number! Write from 1 to 9: " << endl;
                continue;
            }
            
            if (xoBoard[move] != ' ') {
                cout << "This box is already filled!" << endl;
                continue;
            }
            break;
        }
        
        xoPlaceMove(move, 'X');
        char result = xoCheckWinner();
        
        if (result == 'X') {
            xoPrint();
            cout << "You won!" << endl;
            return 'X';
        }
        
        if (result == 'D') {
            xoPrint();
            cout << "Match draw!" << endl;
            return 'D';
        }

        int comp = xoComputerMove();
        xoPlaceMove(comp, 'O');
        cout << "Computer ne " << comp << " chuna." << endl;

        result = xoCheckWinner();
        if (result == 'O') {
            xoPrint();
            cout << "Computer won!" << endl;
            return 'O';
        }
        
        if (result == 'D') {
            xoPrint();
            cout << "Match draw!" << endl;
            return 'D';
        }
    }
    return 0;
}


// Program start here
void xoArena(){
    srand(time(0));
    int scoreX = 0;
    int scoreO = 0;
    int draws = 0;

    while (true) {
           cout << "\n\n";
    cout<<"        XX   XX    OOOO\n";
    cout << "         XX XX    OO  OO\n";
    cout << "          XXX     OO  OO\n";
    cout << "         XX XX    OO  OO\n";
    cout << "        XX   XX    OOOO\n";
    
    cout << "\033[31m";
        cout<<"  ========================================\n";
    cout<<"              X O   A R E N A\n";
    cout<<"  ========================================\n";
     cout << "\033[0m";
     cout<<"    Project by: Kanwal Saleem\n  ";
         cout << "\033[31m";
     cout<<"\n*******************************";
     cout<<"\033[33m";
        cout << "\nYour score:  " << scoreX <<endl;
          cout << "Computer score: " <<scoreO <<endl;
           cout <<"Draws: "<< draws<<endl;
           cout<<"\033[0m";
    
           cout<<"\033[31m";   
  cout<<"\n ***********************"<<endl;
            cout<<"\033[0m";
            
            
        cout << "1. Play" << endl;
        cout << "2. Exit" << endl;
         cout<<"\033[36m";
        cout << "\nEnter your choice: ";
         cout<<"\033[0m";
         
        int choice;
        cin >> choice;
          if (choice == 2) {
            break;
        }
        if (choice == 1) {
            xoSetup();
            char winner = xoPlayRound();

            if (winner == 'X') {
                scoreX++;
            } else if (winner == 'O') {
                scoreO++;
            } else if (winner == 'D') {
                draws++;
            }
        } else {
            cout << "Wrong choice! Type 1 or 2 " << endl;
        }
    }

    cout << "Final Score - Your: " << scoreX
    <<endl;
    cout << "  Computer: " << scoreO <<endl;
    cout<< "  Draw: " << draws << endl;
}


// ==========================================
// GAME 3: SNAKE GAME
// ==========================================

// Global Variables
bool gameOver;
const int width = 30;
const int height = 20;
int x, y;
int fruitX, fruitY;
int score;
int highScore;
int tailX[100];
int tailY[100];
int nTail;
int speed;

enum eDirection
{
    STOP = 0,
    LEFT,
    RIGHT,
    UP,
    DOWN
};

eDirection dir;

// High Score load karne ke liye
void LoadHighScore()
{
    ifstream file("highscore.txt");
    if (file.is_open())
    {
        file >> highScore;
        file.close();
    }
    else
    {
        highScore = 0;
    }
}

// High Score save karne ke liye
void SaveHighScore()
{
    if (score > highScore)
    {
        highScore = score;
        ofstream file("highscore.txt");
        file << highScore;
        file.close();
    }
}

// Game ki shuruaat
void Setup()
{
    gameOver = false;
    dir = STOP;
    x = width / 2;
    y = height / 2;
    srand(time(0));
    fruitX = rand() % width;
    fruitY = rand() % height;
    score = 0;
    nTail = 0;
    LoadHighScore();
}

// Screen par game dikhana
void Draw()
{
    system("cls");

    cout << "================================" << endl;
    cout << "           SNAKE GAME           " << endl;
    cout << "================================" << endl;
    cout<<"        Project by: Wafa Fatima      "<<endl;
    cout << " Score: " << score;
    cout << "    High Score: " << highScore << endl;
    cout << "================================" << endl;

    for (int i = 0; i < width + 2; i++)
    {
        cout << "#";
    }
    cout << endl;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            if (j == 0)
            {
                cout << "#";
            }

            if (i == y && j == x)
            {
                cout << "O";
            }
            else if (i == fruitY && j == fruitX)
            {
                cout << "F";
            }
            else
            {
                bool print = false;

                for (int k = 0; k < nTail; k++)
                {
                    if (tailX[k] == j && tailY[k] == i)
                    {
                        cout << "o";
                        print = true;
                    }
                }

                if (!print)
                {
                    cout << " ";
                }
            }

            if (j == width - 1)
            {
                cout << "#";
            }
        }
        cout << endl;
    }

    for (int i = 0; i < width + 2; i++)
    {
        cout << "#";
    }
    cout << endl;

    cout << "Controls: W=Up S=Down A=Left D=Right" << endl;
    cout << "X = Game Band Karo" << endl;
}

// Keyboard se input lena
void Input()
{
    if (_kbhit())
    {
        switch (_getch())
        {
        case 'a':
        case 'A':
            if (dir != RIGHT)
                dir = LEFT;
            break;

        case 'd':
        case 'D':
            if (dir != LEFT)
                dir = RIGHT;
            break;

        case 'w':
        case 'W':
            if (dir != DOWN)
                dir = UP;
            break;

        case 's':
        case 'S':
            if (dir != UP)
                dir = DOWN;
            break;

        case 'x':
        case 'X':
            gameOver = true;
            break;
        }
    }
}

// Game ki logic
void Logic()
{
    int prevX = tailX[0];
    int prevY = tailY[0];
    int prev2X, prev2Y;

    tailX[0] = x;
    tailY[0] = y;

    for (int i = 1; i < nTail; i++)
    {
        prev2X = tailX[i];
        prev2Y = tailY[i];
        tailX[i] = prevX;
        tailY[i] = prevY;
        prevX = prev2X;
        prevY = prev2Y;
    }

    switch (dir)
    {
    case LEFT:
        x--;
        break;
    case RIGHT:
        x++;
        break;
    case UP:
        y--;
        break;
    case DOWN:
        y++;
        break;
    default:
        break;
    }

    if (x >= width || x < 0 || y >= height || y < 0)
    {
        gameOver = true;
    }

    for (int i = 0; i < nTail; i++)
    {
        if (tailX[i] == x && tailY[i] == y)
        {
            gameOver = true;
        }
    }

    if (x == fruitX && y == fruitY)
    {
        score += 10;
        fruitX = rand() % width;
        fruitY = rand() % height;
        nTail++;
    }
}

// Difficulty select karna
void SelectDifficulty()
{
    int choice;
    system("cls");
    cout << "================================" << endl;
    cout << "       DIFFICULTY SELECT KARO   " << endl;
    cout << "================================" << endl;
    cout << "1. Easy   (Slow)" << endl;
    cout << "2. Medium (Normal)" << endl;
    cout << "3. Hard   (Fast)" << endl;
    cout << "Apna option likho: ";
    cin >> choice;

    if (choice == 1)
        speed = 150;
    else if (choice == 2)
        speed = 100;
    else if (choice == 3)
        speed = 50;
    else
        speed = 100;
}

// Instructions dikhana
void Instructions()
{
    system("cls");
    cout << "================================" << endl;
    cout << "          INSTRUCTIONS          " << endl;
    cout << "================================" << endl;
    cout << "W dabao = Upar jao" << endl;
    cout << "S dabao = Neeche jao" << endl;
    cout << "A dabao = Left jao" << endl;
    cout << "D dabao = Right jao" << endl;
    cout << "F wala fruit khao" << endl;
    cout << "Har fruit par 10 score milega" << endl;
    cout << "Deewar se mat takrana" << endl;
    cout << "Apni dum se mat takrana" << endl;
    cout << endl;
    cout << "For menu press Enter...";
    _getch();
}

// Game Over screen
void GameOverScreen()
{
    SaveHighScore();
    system("cls");
    cout << "================================" << endl;
    cout << "            GAME OVER           " << endl;
    cout << "================================" << endl;
    cout << "Tumhara Score: " << score << endl;
    cout << "High Score: " << highScore << endl;
    cout << "Snake ki Length: " << nTail + 1 << endl;
    cout << endl;

    if (score >= 100)
        cout << "Bohat khoob! Tum expert ho!" << endl;
    else if (score >= 50)
        cout << "Acha khela tumne!" << endl;
    else
        cout << "Koi baat nahi, dobara try karo!" << endl;

    cout << endl;
    cout << "For menu press Enter...";
    _getch();
}

// Main Menu
void SnakeMenu()
{
    system("cls");
    cout << "================================" << endl;
    cout << "       WELCOME TO SNAKE GAME    " << endl;
    cout << "================================" << endl;
    cout << "1. Start Game" << endl;
    cout << "2. Instructions" << endl;
    cout << "3. Back" << endl;
    cout << "================================" << endl;
    cout << "Apna option likho: ";
}

void snakeGame()
{
    int choice;

    while (true)
    {
        SnakeMenu();
        cin >> choice;

        switch (choice)
        {
            case 1:
                SelectDifficulty();
                Setup();

                while (!gameOver)
                {
                    Draw();
                    Input();
                    Logic();
                    Sleep(speed);
                }

                GameOverScreen();
                break;

            case 2:
                Instructions();
                break;

            case 3:
                return;

            default:
                cout << "Ghalat option hai!" << endl;
                Sleep(1000);
                break;
        }
    }
}

// ==========================================
// GAME 4: JUMBLED WORDS
// Made by Fatima
// ==========================================
void jumbledWords()
{
    // words list
    string words[35] = {
        "apple",
        "school",
        "computer",
        "pakistan",
        "book",
        "mobile",
        "teacher",
        "student",
        "window",
        "garden",
        "flower",
        "friend",
        "mother",
        "father",
        "sister",
        "brother",
        "market",
        "village",
        "doctor",
        "library",
        "banana",
        "orange",
        "kitchen",
        "picture",
        "holiday",
        "mountain",
        "forest",
        "elephant",
        "rainbow",
        "keyboard",
        "internet",
        "science",
        "pencil",
        "bicycle",
        "hospital"
    };

    // jumble words
    string jumble[35] = {
        "ppale",
        "loohcs",
        "retupmoc",
        "natsikap",
        "koob",
        "elibom",
        "rehcaet",
        "tneduts",
        "wodniw",
        "nedrag",
        "rewolf",
        "dneirf",
        "rehtom",
        "rehtaf",
        "retsis",
        "rehtorb",
        "tekram",
        "egalliv",
        "rotcod",
        "yrarbil",
        "ananab",
        "egnaro",
        "nehctik",
        "erutcip",
        "yadiloh",
        "niatnuom",
        "tserof",
        "tnahpele",
        "wobniar",
        "draobyek",
        "tenretni",
        "ecneics",
        "licnep",
        "elcycib",
        "latipsoh"
    };

    string name;
    string ans;
    int score = 0;
    int correct = 0;
    int wrong = 0;
    int choice;
    int hints = 0;

    system("cls");
    cout << "====================================" << endl;
    cout << "        JUMBLE WORDS GAME           " << endl;
    cout << "====================================" << endl;
    cout << "          Made by Fatima            " << endl;
    cout << "====================================" << endl;

    cout << "Enter your name: ";
    cin >> name;

    cout << "\nWelcome " << name << " !" << endl;

    cout << "\n1. Start Game" << endl;
    cout << "2. Back" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            break;

        case 2:
            cout << "\nGood Bye " << name << endl;
            Sleep(1000);
            return;

        default:
            cout << "\nWrong choice!" << endl;
            Sleep(1000);
            return;
    }

    // instructions
    cout << "\n--- Instructions ---" << endl;
    cout << "Guess the correct word" << endl;
    cout << "Letters are mixed up" << endl;
    cout << "Type hint for help" << endl;
    cout << "Total questions are 35" << endl;
    cout << "Each correct answer has 10 marks" << endl;
    cout << "Total marks are 350" << endl;
    cout << "Best of luck " << name << " !\n" << endl;

    // game start
    for (int i = 0; i < 35; i++)
    {
        cout << "------------------------------------" << endl;
        cout << "Question " << i + 1 << " of 35" << endl;
        cout << "Jumble Word : " << jumble[i] << endl;
        cout << "Your Answer: ";
        cin >> ans;

        for (int j = 0; j < ans.length(); j++)
        {
            ans[j] = tolower(ans[j]);
        }

        if (ans == "hint")
        {
            hints++;
            cout << "Hint: first letter is " << words[i][0] << endl;
            cout << "Your Answer: ";
            cin >> ans;

            for (int j = 0; j < ans.length(); j++)
            {
                ans[j] = tolower(ans[j]);
            }
        }

        if (ans == words[i])
        {
            cout << "Correct! Well Done" << endl;
            score = score + 10;
            correct++;
        }
        else
        {
            cout << "Wrong!" << endl;
            cout << "Correct word is: " << words[i] << endl;
            wrong++;
        }

        cout << "Score: " << score << endl << endl;
    }

    // result
    int per = (score * 100) / 350;

    cout << "====================================" << endl;
    cout << "             GAME OVER              " << endl;
    cout << "====================================" << endl;
    cout << "Name: " << name << endl;
    cout << "Total Questions: 35" << endl;
    cout << "Correct: " << correct << endl;
    cout << "Wrong: " << wrong << endl;
    cout << "Hints Used: " << hints << endl;
    cout << "Score: " << score << " / 350" << endl;
    cout << "Percentage: " << per << "%" << endl;
    cout << "====================================" << endl;

    if (score == 350)
    {
        cout << "Excellent! You are a genius!" << endl;
        cout << "Rank: Word Master" << endl;
    }
    else if (score >= 250)
    {
        cout << "Very Good! Great Job!" << endl;
        cout << "Rank: Word Expert" << endl;
    }
    else if (score >= 180)
    {
        cout << "Good Job!" << endl;
        cout << "Rank: Word Player" << endl;
    }
    else if (score >= 100)
    {
        cout << "Not Bad! Keep Practicing!" << endl;
        cout << "Rank: Beginner" << endl;
    }
    else
    {
        cout << "Try Again!" << endl;
        cout << "Rank: Learner" << endl;
    }

    cout << "====================================" << endl;
    cout << "\nThank you for playing " << name << endl;

    cout << "\nFor menu press Enter...";
    _getch();
}
    // ==========================================
// MAIN MENU - GAME HUB
// ==========================================
int main()
{
    srand(time(0));
    int choice;

    do
    {
        system("cls");
        cout<<"\033[31m";
        cout << "====================================" << endl;
        cout << "              GAME HUB              " << endl;
        cout << "====================================" << endl;
          cout<<"\033[0m";
          
          
          cout<<"\033[36m";          
        cout << "\n1. Codeverse Quiz Game" << endl;
        cout << "2. XO Arena" << endl;
        cout << "3. Snake Game" << endl;
        cout << "4. Jumbled Words" << endl;
        cout << "5. Exit" << endl;       
          cout<<"\033[0m";
        
            
        cout << "\n====================================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                codeverseQuiz();
                break;

            case 2:
                xoArena();
                break;

            case 3:
                snakeGame();
                break;

            case 4:
                jumbledWords();
                break;

            case 5:
                cout << "\nThanks for Visiting!" << endl;
                break;

            default:
                cout << "Wrong choice! Type 1 to 5" << endl;
                Sleep(1000);
                break;
        }

    } while (choice != 5);

    return 0;
}