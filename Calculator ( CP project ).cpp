
#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <random>
#include <chrono>
#include <limits>
using namespace std;
using namespace chrono;
void displayRandomMessage(bool isCorrect)
{
     static vector<string> success = {
         "🎉 Correct! Well done!",
         "✨ Excellent work!",
         "🌟 Perfect answer!",
         "👏 Great job!"};
     static vector<string> failure = {
         "❌ Not quite right, try again!",
         "😊 Almost there!",
         "💪 Keep trying!",
         "📚 Practice makes perfect!"};

     // Randomly pick a message
     if (isCorrect)
     {
          cout << success[rand() % success.size()] << endl;
     }
     else
     {
          cout << failure[rand() % failure.size()] << endl;
     }
}
void startQuiz(int difficulty)
{
     const int totalQ = 10;
     int score = 0;
     int timeLimit = (difficulty == 3) ? 120 : 90; // 2 min for advanced, 1.5 min otherwise

     cout << "\nYou have " << timeLimit << " seconds to answer " << totalQ << " questions!\n";

     auto start = steady_clock::now();
     for (int i = 1; i <= totalQ; ++i)
     {
          auto now = steady_clock::now();
          int elapsed = (int)duration_cast<seconds>(now - start).count();
          int remaining = timeLimit - elapsed;
          if (remaining <= 0)
          {
               cout << "\nTime's up! Quiz over.\n";
               break;
          }

          cout << "\n⏳ Time left: " << remaining << " seconds\n";
          cout << "Question " << i << " of " << totalQ << "\n";

          int a, b;
          double correct, user;
          int opType = rand() % 4; // Random operation (4 options)

          switch (difficulty)
          {
          case 1: // Basic
               switch (opType)
               {
               case 0:
                    a = rand() % 50 + 1;
                    b = rand() % 50 + 1;
                    correct = a + b;
                    cout << "Q: " << a << " + " << b << " = ";
                    break;
               case 1:
                    a = rand() % 50 + 1;
                    b = rand() % 50 + 1;
                    correct = a - b;
                    cout << "Q: " << a << " - " << b << " = ";
                    break;
               case 2:
                    a = rand() % 20 + 1;
                    b = rand() % 10 + 1;
                    correct = a * b;
                    cout << "Q: " << a << " * " << b << " = ";
                    break;
               case 3:
                    a = rand() % 8 + 2;
                    correct = 1;
                    for (int i = 1; i <= a; ++i)
                         correct *= i;
                    cout << "Q: " << a << "! = ";
                    break;
               }
               break;

          case 2: // Intermediate
               switch (opType)
               {
               case 0:
                    a = rand() % 100 + 1;
                    b = rand() % 100 + 1;
                    correct = a + b;
                    cout << "Q: " << a << " + " << b << " = ";
                    break;
               case 1:
                    a = rand() % 100 + 1;
                    b = rand() % 50 + 1;
                    correct = a - b;
                    cout << "Q: " << a << " - " << b << " = ";
                    break;
               case 2:
                    a = rand() % 25 + 1;
                    b = rand() % 15 + 1;
                    correct = a * b;
                    cout << "Q: " << a << " * " << b << " = ";
                    break;
               case 3:
                    a = rand() % 15 + 2;
                    b = rand() % 10 + 1;
                    if (b != 0)
                    {
                         correct = (double)a / b;
                         cout << "Q: " << a << " / " << b << " = ";
                    }
                    else
                    {
                         b = 1;
                         correct = a;
                         cout << "Q: " << a << " / " << b << " = ";
                    }
                    break;
               }
               break;

          case 3: // Advanced
               switch (opType)
               {
               case 0:
                    a = rand() % 20 + 2;
                    correct = pow(a, 2);
                    cout << "Q: " << a << "² = ";
                    break;
               case 1:
                    a = rand() % 100 + 1;
                    correct = sqrt(a);
                    cout << "Q: √" << a << " = ";
                    break;
               case 2:
                    a = rand() % 10 + 2;
                    b = rand() % 5 + 1;
                    correct = pow(a, b);
                    cout << "Q: " << a << "^" << b << " = ";
                    break;
               case 3:
                    a = rand() % 50 + 10;
                    correct = log10(a);
                    cout << "Q: log₁₀(" << a << ") = ";
                    break;
               }
               break;
          }

          cin >> user;
          if (fabs(user - correct) < 0.01)
          {
               ++score;
               displayRandomMessage(true);
          }
          else
          {
               displayRandomMessage(false);
          }
     }

     // Final Report
     auto end = steady_clock::now();
     int totalTime = (int)duration_cast<seconds>(end - start).count();

     cout << "\n📝 Quiz Over! Your Score: " << score << "/" << totalQ << "\n";
     double acc = 100.0 * score / totalQ;
     cout << "📊 Accuracy: " << fixed << setprecision(2) << acc << "%\n";
     if (acc == 100.0)
          cout << "🏅 Badge: Math Master! Perfect!\n";
     else if (acc >= 75.0)
          cout << "🏅 Badge: Great Job! Keep Going!\n";
     else if (acc >= 50.0)
          cout << "🏅 Badge: Keep Practicing!\n";
     else
          cout << "🏅 Badge: Don't Give Up!\n";

     cout << "⏱ Total Time Taken: " << totalTime << " seconds\n";
}
void displayMainMenu()
{
     cout << "\n";
     cout << "╔═══════════════════════════════════════════════════════════╗\n";
     cout << "║                    ✨ MAIN MENU ✨                        ║\n";
     cout << "╠═══════════════════════════════════════════════════════════╣\n";
     cout << "║  1. 🧮 Scientific Calculator     📊 Advanced Calculations ║\n";
     cout << "║  2. ❓ Interactive Quiz          📝 Test Your Knowledge   ║\n";
     cout << "║  3. 🚪 Exit Program             👋 Say Goodbye!           ║\n";
     cout << "╚═══════════════════════════════════════════════════════════╝\n";
}

void displayCalculatorMenu()
{
     cout << "\n";
     cout << "╔═══════════════════════════════════════════════════════════╗\n";
     cout << "║                 🧮 CALCULATOR MENU 🧮                     ║\n";
     cout << "╠═══════════════════════════════════════════════════════════╣\n";
     cout << "║  1. ➕ Basic Arithmetic Operations                        ║\n";
     cout << "║  2. ❗ Factorial Calculator                               ║\n";
     cout << "║  3. 🔄 Permutations & Combinations                        ║\n";
     cout << "║  4. 📐 Matrix Solver (2x2 / 3x3)                          ║\n";
     cout << "║  5. ➗ Solve Linear Equations                             ║\n";
     cout << "║  6. 📐 Trigonometric & Inverse Functions                  ║\n";
     cout << "║  7. ² Quadratic Equation Solver                           ║\n";
     cout << "║  0. ❌ Exit                                               ║\n";
     cout << "╚═══════════════════════════════════════════════════════════╝\n";
}

void fact(int fact)
{
     int result = 1;
     cout << "Enter the number that u want to calculate the factorial of: ";
     cin >> fact;
     if (fact < 0)
     {
          cout << "Factorial of a negative number cannot be calculated!";
     }
     else if (fact == 0)
     {
          cout << "Factorial of 0 is 1.";
     }
     else
     {
          for (int i = 1; i <= fact; i++)
          {
               result *= i;
          }
     }
     cout << "The factorial of " << fact << " is " << result << "." << endl;
}

void matrix()
{
     int row;
     cout << "Enter 2 for 2x2 matrix and 3 for 3x3 matrix: ";
     cin >> row;
     double matrix[3][3], rightpart[3], determinent, determinentx, determinenty, determinentz;
     cout << endl;
     if (row == 2)
     {
          cout << "Now enter the entries of the matrix: " << endl;
          for (int i = 0; i < row; i++)
          {
               for (int j = 0; j < row; j++)
               {
                    cout << "a [" << i << "][" << j << "]: ";
                    cin >> matrix[i][j];
               }
          }
          cout << endl;
          cout << "Enter the right hand side now: " << endl;
          for (int i = 0; i < row; i++)
          {
               cout << "X " << i << ": ";
               cin >> rightpart[i];
          }
          cout << endl;
          cout << "Matrix is: " << endl;
          for (int i = 0; i < row; i++)
          {
               for (int j = 0; j < row; j++)
               {
                    cout << matrix[i][j] << " ";
               }
               cout << "  " << rightpart[i];
               cout << endl;
          }
          determinent = (matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]);
          cout << "\nThe determinant of the matrix is: " << determinent << ".\n"
               << endl;
          determinentx = (rightpart[0] * matrix[1][1]) - (rightpart[1] * matrix[1][0]);
          cout << "The value of X is: " << determinentx << "/" << determinent << endl;
          determinenty = (matrix[0][0] * rightpart[1]) - (rightpart[0] * matrix[1][0]);
          cout << "The value of Y is: " << determinenty << "/" << determinent << endl;
     }
     else if (row == 3)
     {
          cout << "Now enter the entries of the matrix: " << endl;
          for (int i = 0; i < row; i++)
          {
               for (int j = 0; j < row; j++)
               {
                    cout << "a [" << i << "][" << j << "]: ";
                    cin >> matrix[i][j];
               }
               cout << endl;
          }
          cout << endl;
          cout << "Enter the right hand side now: " << endl;
          for (int i = 0; i < row; i++)
          {
               cout << "X " << i << ": ";
               cin >> rightpart[i];
          }
          cout << endl;
          cout << "Matrix is: " << endl;
          for (int i = 0; i < row; i++)
          {
               for (int j = 0; j < row; j++)
               {
                    cout << matrix[i][j] << " ";
               }
               cout << "  " << rightpart[i];
               cout << endl;
          }
          determinent = ((matrix[0][0]) * ((matrix[1][1] * matrix[2][2]) - (matrix[1][2] * matrix[2][1]))) - ((matrix[0][1]) * ((matrix[1][0] * matrix[2][2]) - (matrix[1][2] * matrix[2][0]))) + ((matrix[0][2]) * ((matrix[1][0] * matrix[2][1]) - (matrix[1][1] * matrix[2][0])));
          cout << "\nThe determinant of the matrix is: " << determinent << ".\n"
               << endl;
          determinentx = ((rightpart[0]) * ((matrix[1][1] * matrix[2][2]) - (matrix[1][2] * matrix[2][1]))) - ((rightpart[1]) * ((matrix[0][1] * matrix[2][2]) - (matrix[0][2] * matrix[2][1]))) + ((rightpart[2]) * ((matrix[0][1] * matrix[1][2]) - (matrix[0][2] * matrix[1][1])));
          cout << "The value of X is: " << determinentx / determinent << endl;
          determinenty = ((matrix[0][0]) * ((rightpart[1] * matrix[2][2]) - (rightpart[2] * matrix[2][0]))) - ((matrix[0][1]) * ((rightpart[0] * matrix[2][2]) - (rightpart[2] * matrix[2][0]))) + ((matrix[0][2]) * ((rightpart[0] * matrix[2][1]) - (rightpart[1] * matrix[2][0])));
          cout << "The value of Y is: " << determinenty / determinent << endl;
          determinentz = ((matrix[0][0]) * ((matrix[1][1] * rightpart[2]) - (matrix[1][2] * rightpart[1]))) - ((matrix[0][1]) * ((matrix[1][0] * rightpart[2]) - (matrix[1][2] * rightpart[0]))) + ((matrix[0][2]) * ((matrix[1][0] * rightpart[1]) - (matrix[1][1] * rightpart[0])));
          cout << "The value of Z is: " << determinentz / determinent << endl;
     }
     else
     {
          cout << "Cannot be calculated as it has reached the limit of the calculator";
     }
}

void mathFunctions()
{
     char function;
     cout << "Enter the function you want to perform (+, -, /, *): ";
     cin >> function;
     switch (function)
     {
     case '+':
     {
          int num;
          float submission = 0;
          cout << "Enter how many numbers you want to add: ";
          cin >> num;
          for (int i = 0; i < num; i++)
          {
               float temp;
               cout << "Number " << i + 1 << ": ";
               cin >> temp;
               submission += temp;
          }
          cout << "The sum is: " << submission << endl;
          break;
     }
     case '-':
     {
          float first, sub = 0;
          int count;
          cout << "Enter the number from which you want to subtract: ";
          cin >> first;
          cout << "Enter how many numbers you want to subtract: ";
          cin >> count;
          for (int i = 0; i < count; i++)
          {
               float temp;
               cout << "Subtract number " << i + 1 << ": ";
               cin >> temp;
               sub += temp;
          }
          float result = first - sub;
          cout << "The result is: " << result << endl;
          break;
     }
     case '*':
     {
          int num;
          float result = 1;
          cout << "Enter how many numbers you want to multiply: ";
          cin >> num;
          for (int i = 0; i < num; i++)
          {
               float temp;
               cout << "Number " << i + 1 << ": ";
               cin >> temp;
               result *= temp;
          }
          cout << "The result is: " << result << endl;
          break;
     }
     case '/':
     {
          float dividend, divisor;

          cout << "Enter the dividend: ";
          cin >> dividend;

          while (true)
          {
               try
               {
                    cout << "Enter the divisor: ";
                    cin >> divisor;

                    if (divisor == 0)
                         throw runtime_error("Division by zero!");

                    float quotient = dividend / divisor;
                    int remainder = (int)dividend % (int)divisor;

                    cout << "Quotient: " << quotient << endl;
                    cout << "Remainder: " << remainder << endl;
                    break; // Exit loop after successful division
               }
               catch (const runtime_error &e)
               {
                    cout << "Error: " << e.what() << " Please enter a non-zero divisor." << endl;
               }
          }

          break;
     }
     default:
     {
          cout << "Invalid operator!" << endl;
     }
     }
}

void quadratic()
{
     cout << "Enter the values of coefficients of x^2+x+c: " << endl;
     float coefficient[3];
     char labels[3] = {'a', 'b', 'c'};
     for (int i = 0; i < 3; i++)
     {
          cout << "Enter coefficient " << labels[i] << ": ";
          cin >> coefficient[i];
     }
     float disc = pow(coefficient[1], 2) - 4 * coefficient[0] * coefficient[2];
     if (disc > 0)
     {
          cout << "The roots of equation are " << (-coefficient[1] + sqrt(disc)) / (2 * coefficient[0]) << " and " << (-coefficient[1] - sqrt(disc)) / (2 * coefficient[0]);
     }
     else if (disc == 0)
     {
          cout << "The equation has only one root and it is " << (-coefficient[1]) / (2 * coefficient[0]);
     }
     else
     {
          cout << "The equation has no real roots however the imaginary roots are " << (-coefficient[1]) / (2 * coefficient[0]) << " + " << (sqrt(-disc)) / (2 * coefficient[0]) << "i and " << (-coefficient[1]) / (2 * coefficient[0]) << " - " << (sqrt(-disc)) / (2 * coefficient[0]) << "i";
     }
}

int factorial(int n)
{
     try
     {
          if (n < 0)
               throw runtime_error("Factorial of a negative number is undefined!");
          int fact = 1;
          for (int i = 2; i <= n; i++)
               fact *= i;
          return fact;
     }
     catch (const runtime_error &e)
     {
          cout << "Error: " << e.what() << endl;
          return -1;
     }
}
void permncom()
{
     int n, r;
     cout << "Enter value of n: ";
     cin >> n;
     cout << "Enter value of r: ";
     cin >> r;
     if (r > n || n < 0 || r < 0)
     {
          cout << "Invalid input. n must be >= r and both should be non-negative." << endl;
          return;
     }
     int perm = factorial(n) / factorial(n - r);
     int comb = factorial(n) / (factorial(r) * factorial(n - r));
     cout << "Permutation (nPr): " << perm << endl;
     cout << "Combination (nCr): " << comb << endl;
}

const double PI = 3.14159265358979323846;

double toRadians(double degrees)
{
     return degrees * (PI / 180.0);
}

double toDegrees(double radians)
{
     return radians * (180.0 / PI);
}

void solveOneVariable()
{
     float a, b;
     cout << "Enter coefficients a and b (ax + b = 0): ";
     cin >> a >> b;

     if (a == 0)
     {
          if (b == 0)
               cout << "Infinite solutions.\n";
          else
               cout << "No solution.\n";
     }
     else
     {
          float x = -b / a;
          cout << "Solution: x = " << x << endl;
     }
}

void solveTwoVariables()
{
     float a1, b1, c1;
     float a2, b2, c2;

     cout << "Enter coefficients for first equation (a1x + b1y = c1): ";
     cin >> a1 >> b1 >> c1;
     cout << "Enter coefficients for second equation (a2x + b2y = c2): ";
     cin >> a2 >> b2 >> c2;

     float D = a1 * b2 - a2 * b1;
     float Dx = c1 * b2 - c2 * b1;
     float Dy = a1 * c2 - a2 * c1;

     if (D == 0)
     {
          if (Dx == 0 && Dy == 0)
               cout << "Infinite solutions.\n";
          else
               cout << "No solution.\n";
     }
     else
     {
          float x = Dx / D;
          float y = Dy / D;
          cout << "Solution:\n";
          cout << "x = " << x << "\n";
          cout << "y = " << y << "\n";
     }
}

void solve()
{
     int choice;
     cout << "Solve Linear Equation:\n";
     cout << "1. One Variable (ax + b = 0)\n";
     cout << "2. Two Variables (a1x + b1y = c1 & a2x + b2y = c2)\n";
     cout << "Enter your choice: ";
     cin >> choice;

     if (choice == 1)
          solveOneVariable();
     else if (choice == 2)
          solveTwoVariables();
     else
          cout << "Invalid choice.\n";
}

void calculateTrigAndInverse()
{
     double angleDeg;
     cout << "Enter angle in degrees: ";
     cin >> angleDeg;
     double angleRad = toRadians(angleDeg);
     cout << "\nTrigonometric Functions:" << endl;
     cout << "sin(" << angleDeg << ") = " << sin(angleRad) << endl;
     cout << "cos(" << angleDeg << ") = " << cos(angleRad) << endl;
     if (cos(angleRad) != 0)
          cout << "tan(" << angleDeg << ") = " << tan(angleRad) << endl;
     else
          cout << "tan(" << angleDeg << ") = Undefined" << endl;
     if (sin(angleRad) != 0)
          cout << "cosec(" << angleDeg << ") = " << 1.0 / sin(angleRad) << endl;
     else
          cout << "cosec(" << angleDeg << ") = Undefined" << endl;
     if (cos(angleRad) != 0)
          cout << "sec(" << angleDeg << ") = " << 1.0 / cos(angleRad) << endl;
     else
          cout << "sec(" << angleDeg << ") = Undefined" << endl;
     if (tan(angleRad) != 0)
          cout << "cot(" << angleDeg << ") = " << 1.0 / tan(angleRad) << endl;
     else
          cout << "cot(" << angleDeg << ") = Undefined" << endl;

     double x;
     cout << "\nEnter value for inverse trig functions (x): ";
     cin >> x;
     cout << "\nInverse Trigonometric Functions (results in degrees):" << endl;
     if (x >= -1 && x <= 1)
          cout << "sin⁻¹(" << x << ") = " << toDegrees(asin(x)) << "°" << endl;
     else
          cout << "sin⁻¹(" << x << ") = Undefined (domain -1 to 1)" << endl;
     if (x >= -1 && x <= 1)
          cout << "cos⁻¹(" << x << ") = " << toDegrees(acos(x)) << "°" << endl;
     else
          cout << "cos⁻¹(" << x << ") = Undefined (domain -1 to 1)" << endl;
     cout << "tan⁻¹(" << x << ") = " << toDegrees(atan(x)) << "°" << endl;
     if (x != 0)
          cout << "cosec⁻¹(" << x << ") = " << toDegrees(asin(1 / x)) << "°" << endl;
     else
          cout << "cosec⁻¹(" << x << ") = Undefined" << endl;
     if (x != 0)
          cout << "sec⁻¹(" << x << ") = " << toDegrees(acos(1 / x)) << "°" << endl;
     else
          cout << "sec⁻¹(" << x << ") = Undefined" << endl;
     if (x != 0)
          cout << "cot⁻¹(" << x << ") = " << toDegrees(atan(1 / x)) << "°" << endl;
     else
          cout << "cot⁻¹(" << x << ") = Undefined" << endl;
}

int main()
{
#ifdef _WIN32
     system("chcp 65001 > nul");
#endif
     cout << "╔═══════════════════════════════════════════════════════════╗" << endl;
     cout << "║     ⭐  C O M P U T E R   P R O G R A M M I N G  ⭐       ║" << endl;
     cout << "║           ═══════════ P R O J E C T ═══════════           ║" << endl;
     cout << "╚═══════════════════════════════════════════════════════════╝" << endl;
     cout << "             ▂▃▅▇█▓▒░  Welcome  ░▒▓█▇▅▃▂                   " << endl;
     cout << "╔════════════════════════════════════════════════════════════╗" << endl;
     cout << "║                                                            ║" << endl;
     cout << "║     🔰  Project: Scientific Calculator With Quiz  🔰       ║" << endl;
     cout << "║                                                            ║" << endl;
     cout << "╠════════════════════════════════════════════════════════════╣" << endl;
     cout << "║                                                            ║" << endl;
     cout << "║  👍 Created By:                                            ║" << endl;
     cout << "║      • Muhammad Shahzeb Naveed  👈                         ║" << endl;
     cout << "║      • Abdul Rahim Memon  👈                               ║" << endl;
     cout << "║                                                            ║" << endl;
     cout << "╚════════════════════════════════════════════════════════════╝" << endl;

     int choice;
     do
     {

          displayMainMenu();
          cout << "\n👉 Enter your choice (1-3): ";
          cin >> choice;

          switch (choice)
          {
          case 1:

               displayCalculatorMenu();
               int calcChoice;
               cout << "\n👉 Enter your choice (0-7): ";
               cin >> calcChoice;

               switch (calcChoice)
               {
               case 1:
                    mathFunctions();
                    break;
               case 2:
                    fact(0);
                    break;
               case 3:
                    permncom();
                    break;
               case 4:
                    matrix();
                    break;
               case 5:
                    solve();
                    break;
               case 6:
                    calculateTrigAndInverse();
                    break;
               case 7:
                    quadratic();
                    break;
               case 0:
                    break;
               default:
                    cout << "❌ Invalid choice!" << endl;
               }
               break;

          case 2:
          {
               int quizChoice;
               do
               {
                    cout << "\n";
                    cout << "╔═══════════════════════════════════════════════════════════╗\n";
                    cout << "║                 📚 QUIZ MENU 📚                           ║\n";
                    cout << "╠═══════════════════════════════════════════════════════════╣\n";
                    cout << "║  1. 🟢 Basic Math Quiz                                    ║\n";
                    cout << "║  2. 🟡 Intermediate Math Quiz                             ║\n";
                    cout << "║  3. 🔴 Advanced Math Quiz                                 ║\n";
                    cout << "║  0. ❌ Exit Quiz                                          ║\n";
                    cout << "╚═══════════════════════════════════════════════════════════╝\n";

                    cout << "\n👉 Enter your choice (0-3): ";
                    cin >> quizChoice;

                    switch (quizChoice)
                    {
                    case 1:
                         startQuiz(1);
                         break;
                    case 2:
                         startQuiz(2);
                         break;
                    case 3:
                         startQuiz(3);
                         break;
                    case 0:
                         break;
                    default:
                         cout << "❌ Invalid choice!" << endl;
                    }
               } while (quizChoice != 0);
          }
          break;

          case 3:
               cout << "👋 Goodbye! Thank you for using our calculator.\n";
               break;

          default:
               cout << "❌ Invalid choice! Please try again.\n";
          }

          if (choice != 3)
          {
               cout << "\nPress Enter to continue...";
               cin.ignore();
               cin.get();
          }
     } while (choice != 3);

     return 0;
}
