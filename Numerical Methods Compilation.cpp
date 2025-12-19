#define _USE_MATH_DEFINES
#include <iostream>
#include <iomanip>
#include <math.h>
#include <Windows.h>
#include <conio.h>
#include <vector>
#include <cmath>
#include <sstream>
#include <string>
using namespace std;

HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
COORD CursorPosition;

void gotoXY(int x, int y)
{
	CursorPosition.X = x;
	CursorPosition.Y = y;
	SetConsoleCursorPosition(console, CursorPosition);
}

void Headers();
void Try_Again();
void MainMenu();
void Topic_Choice(int choice);
void Matrices_Choice();
void Matrix_Operation(int choice);
void Matrix_Dimension();
void Matrix_Addition();
void Matrix_Subtraction();
void Matrix_Multiplication();
void Matrix_Determinant();
void MatrixDeterminant_2x2();
void MatrixDeterminant_3x3();
void LinearEquation_Choice();
void LinearEquation_DirectChoice();
void printMatrix(const vector<vector<double>>& mat, int n);
void LinearEquation_GEM(vector<vector<double>> a, int n);
void LinearEquation_GEMPS(vector<vector<double>> a, int n);
void LinearEquation_GaussJordan(vector<vector<double>> a, int n);
void LinearEquation_IterativeChoice();
void LinearEquation_GaussSeidel();
void LinearEquation_Jacobi();
void RootEquation_Choice();
double evaluatePoly(double coeff[], int degree, double x);
double evaluatePolyDerivative(double coeff[], int degree, double x);
void RootEquation_Bisection();
void RootEquation_Secant();
void RootEquation_NewtonRaphson();
void CurveFitting_Choice();
void CurveFitting_LeastSquareMethod();
void CurveFitting_NewtonsPolynomial();
void CurveFitting_LagrangePolynomial();
void NumericalDifferentiation_Choice();
double evaluatePolynomial(const vector<double>& coeffs, double x);
double evaluateDerivative(const vector<double>& coeffs, double x);
double evaluateSecondDerivative(const vector<double>& coeffs, double x);
void NumericalDifferentiation_FiniteDividedDifference();
string formatCoefficient(double value);
void NumericalDifferentiation_HigherDerivatives();
void NumericalIntegration_Choice();
string fmt6(double v);
double evalPoly(const vector<double>& coeffs, double x);
string polyString(const vector<double>& coeffs);
double evalBuiltin(int type, double x);
string builtinName(int type);
void NumericalIntegration_Trapezoidal();
void NumericalIntegration_Romberg();
void NumericalIntegration_Simpson();
void NumericalDE_Choice();
double f(double a, double b, double x, double y);
void NumericalDE_RungeKutta();
void NumericalDE_HigherOrderODE();
double F(double x, double y, double u);
double G(double a, double b, double c, double x, double y, double u);

int main() {
	MainMenu();
	return 0;
}

void Headers() {
	system("cls");
	cout << "\n NUMERICAL METHODS" << endl << endl;
}

void Try_Again()
{
	cout << "\n\n\n\n ====================================" << endl << endl;
	cout << "     WOULD YOU LIKE TO TRY AGAIN?" << endl << endl;
	cout << "  PRESS [Y] TO TRY AGAIN." << endl;
	cout << "  PRESS [N] TO GO BACK TO MAIN MENU." << endl << endl;
	cout << " ====================================" << endl << endl << endl;

	char key = _getch();

	if (key == 'Y' || key == 'y')
		system("cls");

	else if (key == 'N' || key == 'n')
	{
		system("cls");
		main();
	}

	else
	{
		system("cls");
		Headers();
		cout << endl << endl;
		cout << " ======= ERROR: INVALID INPUT =======" << endl << endl;
		Try_Again();
	}
}

void MainMenu() {
	Headers();
	int choice;
	cout << "     MAIN MENU" << endl << endl << endl;
	cout << " CHOOSE A TOPIC: " << endl << endl;
	cout << " [1] OPERATION OF MATRICES" << endl;
	cout << " [2] SYSTEMS OF LINEAR EQUATIONS" << endl;
	cout << " [3] ROOT OF AN EQUATION" << endl;
	cout << " [4] CURVE FITTING" << endl;
	cout << " [5] NUMERICAL DIFFERENTIATION" << endl;
	cout << " [6] NUMERICAL INTEGRATION" << endl;
	cout << " [7] NUMERICAL DIFFERENTIAL EQUATIONS" << endl << endl << endl;
	cout << " [9] EXIT PROGRAM" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;
	Topic_Choice(choice);
}

void Topic_Choice(int choice) {
	switch (choice) {

	case 1:
		Headers();
		Matrices_Choice();
		break;

	case 2:
		Headers();
		LinearEquation_Choice();
		break;

	case 3:
		Headers();
		RootEquation_Choice();
		break;

	case 4:
		Headers();
		CurveFitting_Choice();
		break;

	case 5:
		Headers();
		NumericalDifferentiation_Choice();
		break;

	case 6:
		Headers();
		NumericalIntegration_Choice();
		break;

	case 7:
		Headers();
		NumericalDE_Choice();
		break;

	case 9:
		Headers();
		cout << " THE PROGRAM WILL NOW TERMINATE..." << endl << endl;
		exit(0);
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 7, OR 9 ONLY." << endl << endl;
		system("pause");
		MainMenu();
	}
}

void Matrices_Choice() {
	Headers();
	int choice;
	cout << " OPERATION OF MATRICES" << endl << endl << endl;
	cout << " CHOOSE THE OPERATION: " << endl << endl;
	cout << " [1] ADDITION OF MATRICES" << endl;
	cout << " [2] SUBTRACTION OF MATRICES" << endl;
	cout << " [3] MULTIPLICATION OF MATRICES" << endl;
	cout << " [4] DETERMINANT OF MATRICES" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;
	Matrix_Operation(choice);
}

void Matrix_Operation(int choice) {
	switch (choice) {

	case 1:
		Addition:
		Headers();
		Matrix_Addition();
		Try_Again();
		goto Addition;
		break;

	case 2:
		Subtraction:
		Headers();
		Matrix_Subtraction();
		Try_Again();
		goto Subtraction;
		break;

	case 3:
		Multiplication:
		Headers();
		Matrix_Multiplication();
		Try_Again();
		goto Multiplication;
		break;

	case 4:
		Determinant:
		Headers();
		Matrix_Determinant();
		Try_Again();
		goto Determinant;
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 4, OR 0 ONLY." << endl << endl;
		system("pause");
		Matrices_Choice();
	}
}

void Matrix_Dimension() {
	cout << " [1] 2x2 MATRIX" << endl;
	cout << " [2] 2x3 MATRIX" << endl;
	cout << " [3] 3x2 MATRIX" << endl;
	cout << " [4] 3x3 MATRIX" << endl << endl << endl;
	cout << " [0] BACK TO PREVIOUS MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
}

void Matrix_Addition() {
	Addition:
	int rows, cols;
	int x, y, a, b, c, d;
	int matrix_A[3][3];
	int matrix_B[3][3];
	int sum_Matrices = 0;
	int dimension;

	cout << " ADDITION OF TWO MATRICES" << endl << endl << endl;
	cout << " ENTER DIMENSION OF MATRICES:" << endl << endl;
	Matrix_Dimension();
	cin >> dimension;
	switch (dimension) {
	case 1:
		rows = 2;
		cols = 2;
		break;

	case 2:
		rows = 2;
		cols = 3;
		break;

	case 3:
		rows = 3;
		cols = 2;
		break;

	case 4:
		rows = 3;
		cols = 3;
		break;

	case 0:
		system("cls");
		Matrices_Choice();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 4, OR 0 ONLY." << endl << endl;
		system("pause");
		Headers();
		goto Addition;
	}

	system("cls");
	Headers();
	cout << " ADDITION OF TWO MATRICES" << endl << endl << endl;
	cout << " ENTER ELEMENTS FOR MATRIX A : " << endl << endl;

	y = 8;
	for (int i = 0; i < rows; i++)
	{
		x = 8;
		for (int j = 0; j < cols; j++)
		{
			gotoXY(x, y);
			cin >> matrix_A[i][j];
			x += 6;
		}
		y += 2;
	}

	cout << "\n ENTER ELEMENTS FOR MATRIX B : " << endl << endl;

	b = y + 2;
	for (int k = 0; k < rows; k++)
	{
		a = 8;
		for (int l = 0; l < cols; l++)
		{
			gotoXY(a, b);
			cin >> matrix_B[k][l];
			a += 6;
		}
		b += 2;
	}

	cout << "\n SUM OF MATRIX A AND MATRIX B : " << endl << endl;

	d = b + 2;
	for (int m = 0; m < rows; m++)
	{
		c = 6;
		for (int n = 0; n < cols; n++)
		{
			gotoXY(c, d);
			cout << setw(3) << matrix_A[m][n] + matrix_B[m][n];
			Sleep(300);
			c += 6;
		}
		d += 2;
	}
}

void Matrix_Subtraction() {
	Subtraction:
	int rows, cols;
	int x, y, a, b, c, d;
	int matrix_A[3][3];
	int matrix_B[3][3];
	int sum_Matrices = 0;
	int dimension;

	cout << " SUBTRACTION OF TWO MATRICES" << endl << endl << endl;
	cout << " ENTER DIMENSION OF MATRICES:" << endl << endl;
	Matrix_Dimension();
	cin >> dimension;
	switch (dimension) {
	case 1:
		rows = 2;
		cols = 2;
		break;

	case 2:
		rows = 2;
		cols = 3;
		break;

	case 3:
		rows = 3;
		cols = 2;
		break;

	case 4:
		rows = 3;
		cols = 3;
		break;

	case 0:
		system("cls");
		Matrices_Choice();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 4, OR 0 ONLY." << endl << endl;
		system("pause");
		Headers();
		goto Subtraction;
	}

	system("cls");
	Headers();
	cout << " SUBTRACTION OF TWO MATRICES" << endl << endl << endl;
	cout << " ENTER ELEMENTS FOR MATRIX A : " << endl << endl;

	y = 8;
	for (int i = 0; i < rows; i++)
	{
		x = 8;
		for (int j = 0; j < cols; j++)
		{
			gotoXY(x, y);
			cin >> matrix_A[i][j];
			x += 6;
		}
		y += 2;
	}

	cout << "\n ENTER ELEMENTS FOR MATRIX B : " << endl << endl;

	b = y + 2;
	for (int k = 0; k < rows; k++)
	{
		a = 8;
		for (int l = 0; l < cols; l++)
		{
			gotoXY(a, b);
			cin >> matrix_B[k][l];
			a += 6;
		}
		b += 2;
	}

	cout << "\n DIFFERENCE OF MATRIX A AND MATRIX B : " << endl << endl;

	d = b + 2;
	for (int m = 0; m < rows; m++)
	{
		c = 6;
		for (int n = 0; n < cols; n++)
		{
			gotoXY(c, d);
			cout << setw(3) << matrix_A[m][n] - matrix_B[m][n];
			Sleep(300);
			c += 6;
		}
		d += 2;
	}
}

void Matrix_Multiplication() {
	Headers();
	int rows_A, cols_A, rows_B, cols_B, rows_P = 0, cols_P = 0;
	int x, y, a, b, c, d;
	int initial_product, final_product;
	int matrix_A[3][3];
	int matrix_B[3][3];

	cout << " MULTIPLICATION OF MATRICES" << endl << endl << endl;
	cout << " ENTER DIMENSION FOR MATRIX A : " << endl << endl;
	cout << " NUMBER OF ROWS    : ";
	cin >> rows_A;
	cout << " NUMBER OF COLUMNS : ";
	cin >> cols_A;
	cout << "\n ENTER ELEMENTS OF MATRIX A : " << endl << endl;

	y = 13;
	for (int i = 0; i < rows_A; i++)
	{
		x = 8;
		for (int j = 0; j < cols_A; j++)
		{
			gotoXY(x, y);
			cin >> matrix_A[i][j];
			x += 6;
		}
		y += 2;
	}

	cout << "\n\n ENTER DIMENSION FOR MATRIX B : " << endl << endl;
	cout << " NUMBER OF ROWS    : ";
	cin >> rows_B;
	cout << " NUMBER OF COLUMNS : ";
	cin >> cols_B;

	if (cols_A == rows_B)
	{
		cout << "\n ENTER ELEMENTS FOR MATRIX B : " << endl << endl;

		b = y + 8;
		for (int k = 0; k < rows_B; k++)
		{
			a = 8;
			for (int l = 0; l < cols_B; l++)
			{
				gotoXY(a, b);
				cin >> matrix_B[k][l];
				a += 6;
			}
			b += 2;
		}

		cout << "\n\n PRODUCT OF MATRIX A AND MATRIX B : " << endl << endl;

		rows_P = rows_A;
		cols_P = cols_B;

		d = b + 3;
		for (int m = 0; m < rows_P; m++)
		{
			c = 6;
			for (int n = 0; n < cols_P; n++)
			{
				initial_product = 0;
				final_product = 0;
				gotoXY(c, d);
				for (int z = 0; z < cols_A; z++)
				{
					initial_product = matrix_A[m][z] * matrix_B[z][n];
					final_product += initial_product;
				}
				cout << setw(3) << final_product;
				Sleep(300);
				c += 6;
			}
			d += 2;
		}

	}
	else
	{
		Headers();
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "\n ERROR! THE COLUMN NUMBER OF MATRIX A" << endl << " SHOULD MATCH THE ROW NUMBER OF MATRIX B.";
		Try_Again();
		Matrix_Multiplication();
	}
}

void Matrix_Determinant() {
	Headers();
	int choice;
	cout << " DETERMINANT OF MATRICES" << endl << endl << endl;
	cout << " CHOOSE A DIMENSION: " << endl << endl;
	cout << " [1] 2x2 MATRIX" << endl;
	cout << " [2] 3x3 MATRIX" << endl << endl << endl;
	cout << " [0] BACK TO PREVIOUS MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		Determinant2x2:
		Headers();
		MatrixDeterminant_2x2();
		Try_Again();
		goto Determinant2x2;
		break;

	case 2:
		Determinant3x3:
		Headers();
		MatrixDeterminant_3x3();
		Try_Again();
		goto Determinant3x3;
		break;
		
	case 0:
		system("cls");
		Matrices_Choice();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		Matrix_Determinant();
	}
}

void MatrixDeterminant_2x2() {
	int matrix[2][2];
	int determinant;
	int x, y;
	cout << " DETERMINANT OF 2x2 MATRIX" << endl << endl << endl;
	cout << " ENTER ELEMENTS OF 2x2 MATRIX : " << endl;

	y = 9;
	for (int i = 0; i < 2; i++)
	{
		x = 8;
		for (int j = 0; j < 2; j++)
		{
			gotoXY(x, y);
			cin >> matrix[i][j];
			x += 6;
		}
		y += 2;
	}

	determinant = (matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]);
	cout << endl << endl;
	cout << " THE DETERMINANT IS : " << determinant << endl << endl;
}

void MatrixDeterminant_3x3() {
	int matrix[3][3];
	int determinant;
	int x, y;
	cout << " DETERMINANT OF 3x3 MATRIX" << endl << endl << endl;
	cout << " ENTER ELEMENTS OF 3x3 MATRIX : " << endl;

	y = 9;
	for (int i = 0; i < 3; i++)
	{
		x = 8;
		for (int j = 0; j < 3; j++)
		{
			gotoXY(x, y);
			cin >> matrix[i][j];
			x += 6;
		}
		y += 2;
	}

	determinant = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1])
		- matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0])
		+ matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);

	cout << endl << endl;
	cout << " THE DETERMINANT IS : " << determinant << endl << endl;
}

void LinearEquation_Choice() {
	Headers();
	int choice;
	cout << " SYSTEMS OF LINEAR EQUATIONS" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] DIRECT METHOD" << endl;
	cout << " [2] ITERATIVE METHOD" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		system("cls");
		LinearEquation_DirectChoice();
		break;

	case 2:
		system("cls");
		LinearEquation_IterativeChoice();
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		Headers();
		LinearEquation_Choice();
	}
}

void LinearEquation_DirectChoice() {
	Headers();
	int choice, n;
	cout << " DIRECT METHOD FOR SOLVING LINEAR SYSTEM" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] GAUSS ELIMINATION METHOD" << endl;
	cout << " [2] GAUSS ELIMINATION WITH MAXIMUM PIVOT STRATEGY (GEMPS)" << endl;
	cout << " [3] GAUSS-JORDAN METHOD" << endl << endl << endl;
	cout << " [0] BACK TO PREVIOUS MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;
	
	Headers();

	switch (choice) {
	case 1:
		cout << " GAUSS ELIMINATION METHOD" << endl;
		break;

	case 2:
		cout << " GAUSS ELIMINATION WITH MAXIMUM PIVOT STRATEGY" << endl;
		break;

	case 3:
		cout << " GAUSS-JORDAN METHOD" << endl;
		break;

	case 0:
		system("cls");
		LinearEquation_Choice();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 3, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		Headers();
		LinearEquation_DirectChoice();
	}

	cout << endl << endl;
	cout << " NUMBER OF UNKNOWNS : ";
	cin >> n;

	vector<vector<double>> a(n, vector<double>(n + 1));
	cout << endl << endl;
	cout << " AUGMENTED MATRIX COEFFICIENTS: " << endl << endl;
	for (int i = 0; i < n; ++i) {
		cout << " EQUATION " << i + 1 << ":" << endl << endl;
		for (int j = 0; j <= n; ++j) {
			if (j < n)
				cout << "  COEFFICIENT OF x" << j + 1 << " : ";
			else
				cout << "  CONSTANT TERM : ";
			cin >> a[i][j];
		}
		cout << endl;
	}

	cout << endl;
	cout << " INITIAL MATRIX: " << endl;
	printMatrix(a, n);

	switch (choice) {
	case 1: LinearEquation_GEM(a, n); break;
	case 2: LinearEquation_GEMPS(a, n); break;
	case 3: LinearEquation_GaussJordan(a, n); break;
	}
}

void printMatrix(const vector<vector<double>>& mat, int n) {
	cout << fixed << setprecision(6);
	for (int i = 0; i < n; ++i) {
		cout << " | ";
		for (int j = 0; j <= n; ++j) {
			double val = mat[i][j];
			if (fabs(val) < 1e-12) val = 0.0;
			cout << setw(10) << val << " ";
		}
		cout << " |\n";
	}
	cout << endl;
}

void LinearEquation_GEM(vector<vector<double>> a, int n) {
	cout << "\n === GAUSS ELIMINATION METHOD === \n" << endl << endl;

	if (fabs(a[0][0] - 1.0) > 1e-12) {
		bool swapped = false;

		for (int i = 1; i < n; ++i) {
			if (fabs(a[i][0] - 1.0) < 1e-12) {
				swap(a[0], a[i]);
				cout << " SWAPPED ROW 1 WITH ROW " << i + 1 << ":" << endl;
				swapped = true;
				break;
			}
		}

		if (!swapped) {
			for (int i = 1; i < n; ++i) {
				if (fabs(a[i][0]) > 1e-12) {
					swap(a[0], a[i]);
					cout << " SWAPPED ROW 1 WITH ROW " << i + 1 << ":" << endl;
					swapped = true;
					break;
				}
			}
		}

		if (!swapped) {
			if (fabs(a[0][0]) > 1e-12) {
				double pivot = a[0][0];
				for (int j = 0; j <= n; ++j)
					a[0][j] /= pivot;
				cout << " SCALED ROW 1 SO THAT x1 COEFFICIENT BECOMES 1.\n";
			}
			else {
				cout << "\n ERROR: ALL ROWS HAVE x1 = 0. SYSTEM CANNOT BE SOLVED.\n";
				Try_Again();
				LinearEquation_DirectChoice();
				return;
			}
		}
	}

	printMatrix(a, n);

	for (int i = 0; i < n; ++i) {
		double pivot = a[i][i];
		if (fabs(pivot) < 1e-12) {
			cout << "\n ERROR: ZERO PIVOT ENCOUNTERED AT ROW " << i + 1 << ".\n";
			Try_Again();
			LinearEquation_DirectChoice();
			return;
		}

		for (int j = i; j <= n; ++j)
			a[i][j] /= pivot;

		cout << " ROW " << i + 1 << " SCALED:\n";
		printMatrix(a, n);

		for (int k = i + 1; k < n; ++k) {
			double factor = a[k][i];
			for (int j = i; j <= n; ++j)
				a[k][j] -= factor * a[i][j];
		}

		cout << " ELIMINATED COLUMN " << i + 1 << " BELOW PIVOT:\n";
		printMatrix(a, n);
	}

	vector<double> x(n);
	for (int i = n - 1; i >= 0; --i) {
		double sum = a[i][n];

		cout << endl;
		cout << " SOLVING FOR x" << i + 1 << ": ( " << sum;

		for (int j = i + 1; j < n; ++j) {
			double coeff = a[i][j];
			double val = x[j];
			cout << " - (" << coeff << " * " << val << ")";
			sum -= coeff * val;
		}

		cout << " ) / " << a[i][i];

		x[i] = sum / a[i][i];
		cout << " = " << x[i] << endl;
	}

	cout << endl << endl;
	cout << " SOLUTION:\n\n";
	for (int i = 0; i < n; ++i)
		cout << " x" << i + 1 << " = " << x[i] << endl;

	Try_Again();
	LinearEquation_DirectChoice();
}

void LinearEquation_GEMPS(vector<vector<double>> a, int n) {
	cout << "\n === GAUSS ELIMINATION WITH MAXIMUM PIVOT STRATEGY === \n" << endl << endl;
	for (int i = 0; i < n; ++i) {
		int maxRow = i;
		for (int k = i + 1; k < n; ++k)
			if (fabs(a[k][i]) > fabs(a[maxRow][i]))
				maxRow = k;

		if (maxRow != i) {
			swap(a[i], a[maxRow]);
			cout << " SWAPPED ROW " << i + 1 << " WITH ROW " << maxRow + 1 << ":\n";
			printMatrix(a, n);
		}

		double pivot = a[i][i];
		for (int j = i; j <= n; ++j)
			a[i][j] /= pivot;

		cout << " ROW " << i + 1 << " SCALED:\n";
		printMatrix(a, n);

		for (int k = i + 1; k < n; ++k) {
			double factor = a[k][i];
			for (int j = i; j <= n; ++j)
				a[k][j] -= factor * a[i][j];
		}

		cout << " ELIMINATED COLUMN " << i + 1 << " BELOW PIVOT:\n";
		printMatrix(a, n);
	}

	vector<double> x(n);
	for (int i = n - 1; i >= 0; --i) {
		double sum = a[i][n];

		cout << endl;
		cout << " SOLVING FOR x" << i + 1 << ": ( " << sum;

		for (int j = i + 1; j < n; ++j) {
			double coeff = a[i][j];
			double val = x[j];
			cout << " - (" << coeff << " * " << val << ")";
			sum -= coeff * val;
		}

		cout << " ) / " << a[i][i];

		x[i] = sum / a[i][i];
		cout << " = " << x[i] << endl;
	}

	cout << endl << endl;
	cout << " SOLUTION:\n\n";
	for (int i = 0; i < n; ++i)
		cout << " x" << i + 1 << " = " << x[i] << endl;

	Try_Again();
	LinearEquation_DirectChoice();
}

void LinearEquation_GaussJordan(vector<vector<double>> a, int n) {
	cout << "\n === GAUSS-JORDAN METHOD === \n" << endl << endl;
	for (int i = 0; i < n; ++i) {
		int maxRow = i;
		for (int k = i + 1; k < n; ++k)
			if (fabs(a[k][i]) > fabs(a[maxRow][i]))
				maxRow = k;

		if (maxRow != i) {
			swap(a[i], a[maxRow]);
			cout << " SWAPPED ROW " << i + 1 << " WITH ROW " << maxRow + 1 << ":\n";
			printMatrix(a, n);
		}

		double pivot = a[i][i];
		for (int j = 0; j <= n; ++j)
			a[i][j] /= pivot;

		cout << " ROW " << i + 1 << " SCALED:\n";
		printMatrix(a, n);

		for (int k = 0; k < n; ++k) {
			if (k != i) {
				double factor = a[k][i];
				for (int j = 0; j <= n; ++j)
					a[k][j] -= factor * a[i][j];
			}
		}

		cout << " ELIMINATED COLUMN " << i + 1 << " IN ALL OTHER ROWS:\n";
		printMatrix(a, n);
	}

	cout << endl;
	cout << " SOLUTION:\n\n";
	for (int i = 0; i < n; ++i)
		cout << " x" << i + 1 << " = " << a[i][n] << endl;

	Try_Again();
	LinearEquation_DirectChoice();
}

void LinearEquation_IterativeChoice() {
	Headers();
	int choice;
	cout << " ITERATIVE METHOD FOR SOLVING LINEAR SYSTEM" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] GAUSS-SEIDEL METHOD" << endl;
	cout << " [2] JACOBI METHOD" << endl << endl << endl;
	cout << " [0] BACK TO PREVIOUS MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch(choice) {
		case 1:
			Headers();
			cout << " GAUSS-SEIDEL METHOD" << endl << endl << endl;
			LinearEquation_GaussSeidel();
			Try_Again();
			LinearEquation_IterativeChoice();
			break;

		case 2:
			Headers();
			cout << " JACOBI METHOD" << endl << endl << endl;
			LinearEquation_Jacobi();
			Try_Again();
			LinearEquation_IterativeChoice();
			break;

		case 0:
			system("cls");
			LinearEquation_Choice();
			break;

		default:
			cin.clear();
			cin.ignore(10000, '\n');
			Headers();
			cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
			system("pause");
			LinearEquation_IterativeChoice();
	}
}

static bool isRowDiagonallyDominant(const vector<double>& row, int diagIndex, int n) {
	double sumOthers = 0.0;
	for (int j = 0; j < n; ++j) {
		if (j == diagIndex) continue;
		sumOthers += fabs(row[j]);
	}
	return fabs(row[diagIndex]) > sumOthers;
}

void LinearEquation_GaussSeidel() {
	int n;
	cout << " NUMBER OF UNKNOWNS : ";
	cin >> n;

	vector<vector<double>> a(n, vector<double>(n + 1));
	cout << endl << endl;
	for (int i = 0; i < n; ++i) {
		cout << " EQUATION " << i + 1 << ":\n\n";
		for (int j = 0; j <= n; ++j) {
			if (j < n) cout << "  COEFFICIENT OF x" << j + 1 << " : ";
			else cout << "  CONSTANT TERM : ";
			cin >> a[i][j];
		}
		cout << endl;
	}

	cout.unsetf(ios::fixed);
	cout << "\n SYSTEM OF EQUATIONS:\n\n";
	for (int i = 0; i < n; ++i) {
		cout << " ";
		for (int j = 0; j < n; ++j) {
			cout << a[i][j] << "x" << j + 1;
			if (j < n - 1) cout << " + ";
		}
		cout << " = " << a[i][n] << endl;
	}

	bool swappedAny = false;
	for (int i = 0; i < n; ++i) {
		if (!isRowDiagonallyDominant(a[i], i, n)) {
			int swapRow = -1;
			for (int r = i + 1; r < n; ++r) {
				if (isRowDiagonallyDominant(a[r], i, n)) {
					swapRow = r;
					break;
				}
			}
			if (swapRow != -1) {
				swap(a[i], a[swapRow]);
				swappedAny = true;
			}
		}
	}

	bool dominant = true;
	for (int i = 0; i < n; ++i) {
		if (!isRowDiagonallyDominant(a[i], i, n)) {
			dominant = false;
			break;
		}
	}

	if (!dominant) {
		cout << "\n WARNING: SYSTEM IS NOT DIAGONALLY DOMINANT AFTER SWAPS. "
			<< "GAUSS-SEIDEL MAY NOT CONVERGE.\n";
	}

	if (swappedAny) {
		cout << "\n\n SYSTEM OF EQUATIONS AFTER SWAPS:\n\n";
		for (int i = 0; i < n; ++i) {
			cout << " ";
			for (int j = 0; j < n; ++j) {
				cout << a[i][j] << "x" << j + 1;
				if (j < n - 1) cout << " + ";
			}
			cout << " = " << a[i][n] << endl;
		}
	}

	cout << "\n\n REARRANGEMENT:\n\n";
	for (int i = 0; i < n; ++i) {
		cout << " x" << i + 1 << " = ( " << a[i][n];
		for (int j = 0; j < n; ++j) {
			if (j != i) cout << " - " << a[i][j] << "x" << j + 1;
		}
		cout << " ) / " << a[i][i] << endl;
	}

	double tol;
	cout << "\n\n TOLERANCE : ";
	cin >> tol;

	vector<double> x(n, 0.0), prev(n, 0.0);
	int k = 0;
	bool converged = false;

	cout << fixed << setprecision(6);
	cout << "\n\n ITERATION TABLE:\n\n";
	cout << " k |";
	for (int i = 0; i < n; ++i) cout << "    x" << i + 1 << "    |";
	for (int i = 0; i < n; ++i) cout << " |e^k_x" << i + 1 << "| |";
	cout << endl;

	cout << setw(2) << 0 << " |";
	for (int i = 0; i < n; ++i) cout << setw(9) << x[i] << " |";
	for (int i = 0; i < n; ++i) cout << setw(9) << "-" << " |";
	cout << endl;

	while (!converged && k < 100) {
		prev = x;
		++k;

		for (int i = 0; i < n; ++i) {
			double sum = a[i][n];
			for (int j = 0; j < n; ++j) {
				if (j != i) sum -= a[i][j] * x[j];
			}
			x[i] = sum / a[i][i];
		}

		cout << setw(2) << k << " |";
		for (int i = 0; i < n; ++i) cout << setw(9) << x[i] << " |";

		converged = true;
		for (int i = 0; i < n; ++i) {
			double err = fabs(x[i] - prev[i]);
			cout << setw(9) << err << " |";
			if (err > tol) converged = false;
		}
		cout << endl;
	}

	cout << "\n\n SOLUTION: " << endl << endl;
	for (int i = 0; i < n; ++i)
		cout << " x" << i + 1 << " = " << x[i] << endl;
}

void LinearEquation_Jacobi() {
	int n;
	cout << " NUMBER OF UNKNOWNS : ";
	cin >> n;

	vector<vector<double>> a(n, vector<double>(n + 1));
	cout << endl << endl;
	for (int i = 0; i < n; ++i) {
		cout << " EQUATION " << i + 1 << ":\n\n";
		for (int j = 0; j <= n; ++j) {
			if (j < n) cout << "  COEFFICIENT OF x" << j + 1 << " : ";
			else cout << "  CONSTANT TERM : ";
			cin >> a[i][j];
		}
		cout << endl;
	}

	cout.unsetf(ios::fixed);
	cout << "\n SYSTEM OF EQUATIONS:\n\n";
	for (int i = 0; i < n; ++i) {
		cout << " ";
		for (int j = 0; j < n; ++j) {
			cout << a[i][j] << "x" << j + 1;
			if (j < n - 1) cout << " + ";
		}
		cout << " = " << a[i][n] << endl;
	}

	bool swappedAny = false;
	for (int i = 0; i < n; ++i) {
		if (!isRowDiagonallyDominant(a[i], i, n)) {
			int swapRow = -1;
			for (int r = i + 1; r < n; ++r) {
				if (isRowDiagonallyDominant(a[r], i, n)) {
					swapRow = r;
					break;
				}
			}
			if (swapRow != -1) {
				swap(a[i], a[swapRow]);
				swappedAny = true;
			}
		}
	}

	bool dominant = true;
	for (int i = 0; i < n; ++i) {
		if (!isRowDiagonallyDominant(a[i], i, n)) {
			dominant = false;
			break;
		}
	}

	if (!dominant) {
		cout << "\n WARNING: SYSTEM IS NOT DIAGONALLY DOMINANT AFTER SWAPS. "
			<< "JACOBI MAY NOT CONVERGE.\n";
	}

	if (swappedAny) {
		cout << "\n\n SYSTEM OF EQUATIONS AFTER SWAPS:\n\n";
		for (int i = 0; i < n; ++i) {
			cout << " ";
			for (int j = 0; j < n; ++j) {
				cout << a[i][j] << "x" << j + 1;
				if (j < n - 1) cout << " + ";
			}
			cout << " = " << a[i][n] << endl;
		}
	}

	cout << "\n\n REARRANGEMENT:\n\n";
	for (int i = 0; i < n; ++i) {
		cout << " x" << i + 1 << " = ( " << a[i][n];
		for (int j = 0; j < n; ++j) {
			if (j != i) cout << " - " << a[i][j] << "x" << j + 1;
		}
		cout << " ) / " << a[i][i] << endl;
	}

	double tol;
	cout << "\n\n TOLERANCE : ";
	cin >> tol;

	vector<double> x(n, 0.0), prev(n, 0.0);
	int k = 0;
	bool converged = false;

	cout << fixed << setprecision(6);
	cout << "\n\n ITERATION TABLE:\n\n";
	cout << " k |";
	for (int i = 0; i < n; ++i) cout << "    x" << i + 1 << "    |";
	for (int i = 0; i < n; ++i) cout << " |e^k_x" << i + 1 << "| |";
	cout << endl;

	cout << setw(2) << 0 << " |";
	for (int i = 0; i < n; ++i) cout << setw(9) << x[i] << " |";
	for (int i = 0; i < n; ++i) cout << setw(9) << "-" << " |";
	cout << endl;

	while (!converged && k < 100) {
		prev = x;
		++k;

		vector<double> newX(n, 0.0);

		for (int i = 0; i < n; ++i) {
			double sum = a[i][n];
			for (int j = 0; j < n; ++j) {
				if (j != i) sum -= a[i][j] * prev[j];
			}
			newX[i] = sum / a[i][i];
		}

		x = newX;

		cout << setw(2) << k << " |";
		for (int i = 0; i < n; ++i) cout << setw(9) << x[i] << " |";

		converged = true;
		for (int i = 0; i < n; ++i) {
			double err = fabs(x[i] - prev[i]);
			cout << setw(9) << err << " |";
			if (err > tol) converged = false;
		}
		cout << endl;
	}

	cout << "\n\n SOLUTION: " << endl << endl;
	for (int i = 0; i < n; ++i)
		cout << " x" << i + 1 << " = " << x[i] << endl;
}

void RootEquation_Choice() {
	Headers();
	int choice;
	cout << " ROOT OF AN EQUATION" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] BISECTION METHOD" << endl;
	cout << " [2] SECANT METHOD" << endl;
	cout << " [3] NEWTON-RAPHSON METHOD" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		Headers();
		cout << " BISECTION METHOD" << endl << endl << endl;
		RootEquation_Bisection();
		Try_Again();
		RootEquation_Choice();
		break;

	case 2:
		Headers();
		cout << " SECANT METHOD" << endl << endl << endl;
		RootEquation_Secant();
		Try_Again();
		RootEquation_Choice();
		break;

	case 3:
		Headers();
		cout << " NEWTON-RAPHSON METHOD" << endl << endl << endl;
		RootEquation_NewtonRaphson();
		Try_Again();
		RootEquation_Choice();
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 3, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		RootEquation_Choice();
	}
}

double evaluatePoly(double coeff[], int degree, double x) {
	double result = 0.0;
	for (int i = 0; i <= degree; i++) {
		result += coeff[i] * pow(x, degree - i);
	}
	return result;
}

double evaluatePolyDerivative(double coeff[], int degree, double x) {
	double result = 0.0;
	for (int i = 0; i < degree; i++) {
		int power = degree - i;
		result += coeff[i] * power * pow(x, power - 1);
	}
	return result;
}

void RootEquation_Bisection() {
	int degree;
	double coeff[101];

	cout << " HIGHEST DEGREE : ";
	cin >> degree;
	cout << endl;
	for (int i = 0; i <= degree; i++) {
		if (i < degree)
			cout << " COEFFICIENT OF x^" << degree - i << " : ";
		else
			cout << " CONSTANT TERM : ";
		cin >> coeff[i];
	}

	cout.unsetf(ios::fixed);
	cout << endl << "\n f(x) = ";
	for (int i = 0; i <= degree; i++) {
		double c = coeff[i];
		int power = degree - i;

		if (c == 0) continue;

		if (i == 0) {
			cout << c << "x^" << power;
		}
		else {
			if (c > 0) cout << " + " << c;
			else cout << " - " << fabs(c);

			if (power > 0) cout << "x^" << power;
		}
	}
	cout << endl << endl << endl;

	double a, b, tol;
	cout << " ENTER x^k+ : ";
	cin >> a;
	cout << " ENTER x^k- : ";
	cin >> b;
	cout << " TOLERANCE : ";
	cin >> tol;

	double fa = evaluatePoly(coeff, degree, a);
	double fb = evaluatePoly(coeff, degree, b);
	if (fa * fb > 0) {
		cout << "\n ERROR: f(a) and f(b) must have opposite signs for bisection.\n";
		return;
	}

	cout << "\n\n BISECTION ITERATION FORMULA:\n\n";
	cout << " x^(k+1) = [(x^k+) + (x^k-)] / 2\n\n\n";

	cout << fixed << setprecision(6);
	cout << setw(5) << "k"
		<< setw(12) << "x^k+"
		<< setw(12) << "x^k-"
		<< setw(12) << "x^k+1"
		<< setw(12) << "f(x^k+1)"
		<< setw(12) << "|f(x^k+1)|"
		<< setw(12) << "REMARKS" << endl;

	int k = 0;
	double c = 0.0, fc = 0.0;
	while (true) {
		c = (a + b) / 2.0;
		fc = evaluatePoly(coeff, degree, c);

		std::ostringstream remark;
		remark.unsetf(std::ios::fixed);
		remark.precision(6);
		remark << (fabs(fc) < tol ? "<" : ">") << tol;

		cout << setw(5) << k
			<< setw(12) << a
			<< setw(12) << b
			<< setw(12) << c
			<< setw(12) << fc
			<< setw(12) << fabs(fc)
			<< setw(12) << remark.str()
			<< endl;

		if (fabs(fc) < tol) break;

		fa = evaluatePoly(coeff, degree, a);
		if (fa * fc < 0) b = c;
		else             a = c;

		k++;
	}

	cout << "\n\n SOLUTION:" << endl;
	cout << "\n x^k+1 = x^" << k << "+1 = x^" << (k + 1) << " = " << fixed << setprecision(6) << c << endl;
}

void RootEquation_Secant() {
	int degree;
	double coeff[101];

	cout << " HIGHEST DEGREE : ";
	cin >> degree;
	cout << endl;
	for (int i = 0; i <= degree; i++) {
		if (i < degree)
			cout << " COEFFICIENT OF x^" << degree - i << " : ";
		else
			cout << " CONSTANT TERM : ";
		cin >> coeff[i];
	}

	cout.unsetf(ios::fixed);
	cout << endl << "\n f(x) = ";
	for (int i = 0; i <= degree; i++) {
		double c = coeff[i];
		int power = degree - i;

		if (c == 0) continue;

		if (i == 0) {
			cout << c << "x^" << power;
		}
		else {
			if (c > 0) cout << " + " << c;
			else cout << " - " << fabs(c);

			if (power > 0) cout << "x^" << power;
		}
	}
	cout << endl << endl << endl;

	double a, b, tol;
	cout << " ENTER x^k+ : ";
	cin >> a;
	cout << " ENTER x^k- : ";
	cin >> b;
	cout << " TOLERANCE : ";
	cin >> tol;

	cout << "\n\n SECANT ITERATION FORMULA:\n\n";
	cout << " x^k+1 = (x^k+) - [( f(x^k+) * ( (x^k+) - (x^k-) ) ) / ( f(x^k+) - f(x^k-) )]\n\n\n";

	cout << fixed << setprecision(6);
	cout << setw(5) << "k"
		<< setw(12) << "x^k+"
		<< setw(12) << "x^k-"
		<< setw(12) << "x^k+1"
		<< setw(12) << "f(x^k+1)"
		<< setw(12) << "|f(x^k+1)|"
		<< setw(12) << "REMARKS" << endl;

	int k = 0;
	double c = 0.0, fc = 0.0;
	while (true) {
		double fa = evaluatePoly(coeff, degree, a);
		double fb = evaluatePoly(coeff, degree, b);

		c = b - fb * (b - a) / (fb - fa);
		fc = evaluatePoly(coeff, degree, c);

		std::ostringstream remark;
		remark.unsetf(std::ios::fixed);
		remark.precision(6);
		remark << (fabs(fc) < tol ? "<" : ">") << tol;

		cout << setw(5) << k
			<< setw(12) << a
			<< setw(12) << b
			<< setw(12) << c
			<< setw(12) << fc
			<< setw(12) << fabs(fc)
			<< setw(12) << remark.str()
			<< endl;

		if (fabs(fc) < tol) break;

		if (fc < 0) {
			b = c;
		}
		else {
			a = c;
		}

		k++;
	}

	cout << "\n\n SOLUTION:" << endl;
	cout << "\n x^k+1 = x^" << k << "+1 = x^" << (k + 1)
		<< " = " << fixed << setprecision(6) << c << endl;
}

void RootEquation_NewtonRaphson() {
	int degree;
	double coeff[101];

	cout << " HIGHEST DEGREE : ";
	cin >> degree;
	cout << endl;
	for (int i = 0; i <= degree; i++) {
		if (i < degree)
			cout << " COEFFICIENT OF x^" << degree - i << " : ";
		else
			cout << " CONSTANT TERM : ";
		cin >> coeff[i];
	}

	cout.unsetf(ios::fixed);
	cout << endl << "\n f(x) = ";
	for (int i = 0; i <= degree; i++) {
		double c = coeff[i];
		int power = degree - i;

		if (c == 0) continue;

		if (i == 0) {
			cout << c << "x^" << power;
		}
		else {
			if (c > 0) cout << " + " << c;
			else cout << " - " << fabs(c);

			if (power > 0) cout << "x^" << power;
		}
	}
	cout << endl << endl << endl;

	double x0, tol;
	cout << " INITIAL GUESS x^k : ";
	cin >> x0;
	cout << " TOLERANCE : ";
	cin >> tol;

	cout << "\n\n NEWTON-RAPHSON ITERATION FORMULA:\n\n";
	cout << " x^k+1 = x^k - [ f(x^k) / f'(x^k) ]\n";
	cout << " d^k = |(x^(k+1) - x^k) / x^(k+1)|\n\n\n";

	cout << fixed << setprecision(6);
	cout << setw(5) << "k"
		<< setw(12) << "x^k"
		<< setw(12) << "x^k+1"
		<< setw(12) << "d^k"
		<< setw(12) << "REMARKS" << endl;

	int k = 0;
	double x1 = x0, f1 = 0.0;
	while (true) {
		double f0 = evaluatePoly(coeff, degree, x0);
		double fprime0 = evaluatePolyDerivative(coeff, degree, x0);

		if (fabs(fprime0) < 1e-12) {
			cout << "\n ERROR: Derivative near zero, Newton-Raphson may fail.\n";
			return;
		}

		x1 = x0 - f0 / fprime0;
		f1 = evaluatePoly(coeff, degree, x1);

		double dk = fabs((x1 - x0) / x1);

		std::ostringstream remark;
		remark.unsetf(std::ios::fixed);
		remark.precision(6);
		remark << (dk < tol ? "<" : ">") << tol;

		cout << setw(5) << k
			<< setw(12) << x0
			<< setw(12) << x1
			<< setw(12) << dk
			<< setw(12) << remark.str()
			<< endl;

		if (dk < tol) break;

		x0 = x1;
		k++;
	}

	cout << "\n\n SOLUTION:" << endl;
	cout << "\n x^k+1 = x^" << k << "+1 = x^" << (k + 1)
		<< " = " << fixed << setprecision(6) << x1 << endl;
}

void CurveFitting_Choice() {
	Headers();
	int choice;
	cout << " CURVE FITTING" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] LEAST SQUARE METHOD" << endl;
	cout << " [2] NEWTON'S POLYNOMIAL" << endl;
	cout << " [3] LAGRANGE POLYNOMIAL" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		Headers();
		cout << " LEAST SQUARE METHOD" << endl << endl << endl;
		CurveFitting_LeastSquareMethod();
		Try_Again();
		CurveFitting_Choice();
		break;

	case 2:
		Headers();
		cout << " NEWTON'S POLYNOMIAL" << endl << endl << endl;
		CurveFitting_NewtonsPolynomial();
		Try_Again();
		CurveFitting_Choice();
		break;

	case 3:
		Headers();
		cout << " LAGRANGE POLYNOMIAL" << endl << endl << endl;
		CurveFitting_LagrangePolynomial();
		Try_Again();
		CurveFitting_Choice();
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 3, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		CurveFitting_Choice();
	}
}

void CurveFitting_LeastSquareMethod() {
	int n;
	cout << " NUMBER OF DATA POINTS : ";
	cin >> n;

	vector<double> x(n), y(n);
	cout << endl << endl;
	for (int i = 0; i < n; ++i) {
		cout << " DATA POINT " << i + 1 << ":\n";
		cout << "  x[" << i + 1 << "] = ";
		cin >> x[i];
		cout << "  y[" << i + 1 << "] = ";
		cin >> y[i];
		cout << endl;
	}

	vector<vector<double>> F(n, vector<double>(2));
	for (int i = 0; i < n; ++i) {
		F[i][0] = 1;
		F[i][1] = x[i];
	}

	cout << "\n MATRIX F{C}:\n";
	for (int i = 0; i < n; ++i)
		cout << " |" << setw(8) << F[i][0] << setw(8) << F[i][1] << "|\n";

	vector<vector<double>> FT(2, vector<double>(n));
	for (int i = 0; i < n; ++i) {
		FT[0][i] = F[i][0];
		FT[1][i] = F[i][1];
	}

	cout << "\n\n MATRIX F^T:\n";
	for (int i = 0; i < 2; ++i) {
		cout << " |";
		for (int j = 0; j < n; ++j)
			cout << setw(8) << FT[i][j];
		cout << "|\n";
	}

	vector<vector<double>> FTF(2, vector<double>(2, 0.0));
	for (int i = 0; i < 2; ++i)
		for (int j = 0; j < 2; ++j)
			for (int k = 0; k < n; ++k)
				FTF[i][j] += FT[i][k] * F[k][j];

	cout << "\n\n MATRIX F^T * F{C}:\n";
	for (int i = 0; i < 2; ++i)
		cout << " |" << setw(12) << FTF[i][0] << setw(12) << FTF[i][1] << "|\n";

	cout << "\n\n VECTOR {y}:\n";
	for (int i = 0; i < n; ++i)
		cout << " |" << setw(8) << y[i] << "|\n";

	vector<double> FTy(2, 0.0);
	for (int i = 0; i < 2; ++i)
		for (int k = 0; k < n; ++k)
			FTy[i] += FT[i][k] * y[k];

	cout << "\n\n MATRIX F^T * {y}:\n";
	for (int i = 0; i < 2; ++i)
		cout << " |" << setw(12) << FTy[i] << "|\n";

	double a11 = FTF[0][0], a12 = FTF[0][1];
	double a21 = FTF[1][0], a22 = FTF[1][1];
	double b1 = FTy[0], b2 = FTy[1];

	double det = a11 * a22 - a12 * a21;
	if (fabs(det) < 1e-12) {
		cout << "\n ERROR: Singular matrix. Cannot solve.\n";
		return;
	}

	double C1 = (b1 * a22 - b2 * a12) / det;
	double C2 = (a11 * b2 - a21 * b1) / det;

	cout << "\n\n NORMAL EQUATION:\n";
	cout << " |" << setw(12) << a11 << setw(12) << a12 << "|   |C1|   =   |" << setw(12) << b1 << "|\n";
	cout << " |" << setw(12) << a21 << setw(12) << a22 << "|   |C2|       |" << setw(12) << b2 << "|\n";

	cout << "\n\n SYSTEM OF EQUATIONS:\n\n";
	cout << " " << a11 << "C1 + " << a12 << "C2 = " << b1 << endl;
	cout << " " << a21 << "C1 + " << a22 << "C2 = " << b2 << endl;

	cout << fixed << setprecision(6);
	cout << "\n\n SOLUTION:\n\n";
	cout << " C1 = " << C1 << endl;
	cout << " C2 = " << C2 << endl << endl;
	cout << " y = " << C1 << " + " << C2 << "x\n";
}

void CurveFitting_NewtonsPolynomial() {
	int n;
	cout << " NUMBER OF DATA POINTS : ";
	cin >> n;

	vector<double> x(n), fx(n);
	cout << endl << endl;
	for (int i = 0; i < n; ++i) {
		cout << " DATA POINT " << i + 1 << ":\n";
		cout << "  x" << i << " = ";
		cin >> x[i];
		cout << "  f(x" << i << ") = ";
		cin >> fx[i];
		cout << endl;
	}

	vector<vector<double>> dd(n, vector<double>(n, 0.0));
	for (int i = 0; i < n; ++i) dd[i][0] = fx[i];

	for (int j = 1; j < n; ++j)
		for (int i = 0; i < n - j; ++i)
			dd[i][j] = (dd[i + 1][j - 1] - dd[i][j - 1]) / (x[i + j] - x[i]);

	cout << fixed << setprecision(6);

	cout << "\n FIRST DIVIDED DIFFERENCES:\n\n";
	for (int i = 0; i < n - 1; ++i) {
		cout << " f[x" << i + 1 << ", x" << i << "] = ("
			<< fx[i + 1] << " - " << fx[i] << ") / ("
			<< x[i + 1] << " - " << x[i] << ") = "
			<< dd[i][1] << endl;
	}

	if (n >= 3) {
		cout << "\n\n SECOND DIVIDED DIFFERENCES:\n\n";
		for (int i = 0; i < n - 2; ++i) {
			cout << " f[x" << i + 2 << ", x" << i + 1 << ", x" << i << "] = ("
				<< dd[i + 1][1] << " - " << dd[i][1] << ") / ("
				<< x[i + 2] << " - " << x[i] << ") = "
				<< dd[i][2] << endl;
		}
	}

	if (n >= 4) {
		cout << "\n\n THIRD DIVIDED DIFFERENCES:\n\n";
		for (int i = 0; i < n - 3; ++i) {
			cout << " f[x" << i + 3 << ", x" << i + 2 << ", x" << i + 1 << ", x" << i << "] = ("
				<< dd[i + 1][2] << " - " << dd[i][2] << ") / ("
				<< x[i + 3] << " - " << x[i] << ") = "
				<< dd[i][3] << endl;
		}
	}

	cout << "\n\n NEWTON'S INTERPOLATING POLYNOMIAL:\n\n";
	cout << " f" << (n - 1) << "(x) = " << dd[0][0];
	for (int j = 1; j < n; ++j) {
		cout << " + " << dd[0][j];
		for (int k = 0; k < j; ++k) {
			cout << "(x - " << x[k] << ")";
		}
	}
	cout << endl;

	double xp;
	cout << "\n\n VALUE TO EVALUATE x = ";
	cin >> xp;

	double result = dd[0][0];
	double prod = 1.0;

	cout << "\n\n SUBSTITUTION:\n\n";
	cout << " f" << (n - 1) << "(" << xp << ") = " << dd[0][0];
	for (int j = 1; j < n; ++j) {
		prod *= (xp - x[j - 1]);
		cout << " + " << dd[0][j];
		for (int k = 0; k < j; ++k) {
			cout << "(" << xp << " - " << x[k] << ")";
		}
		result += dd[0][j] * prod;
	}
	cout << endl;

	cout << "\n\n INTERPOLATED VALUE:\n\n";
	cout << " f" << (n - 1) << "(" << xp << ") = " << result << endl;
}

void CurveFitting_LagrangePolynomial() {
	int n;
	cout << " NUMBER OF DATA POINTS : ";
	cin >> n;

	vector<double> x(n), fx(n);
	cout << endl << endl;
	for (int i = 0; i < n; ++i) {
		cout << " DATA POINT " << i + 1 << ":\n";
		cout << "  x" << i << " = ";
		cin >> x[i];
		cout << "  f(x" << i << ") = ";
		cin >> fx[i];
		cout << endl;
	}

	double xp;
	cout << "\n VALUE TO EVALUATE x = ";
	cin >> xp;

	cout << fixed << setprecision(6);

	if (n >= 2) {
		cout << "\n\n FIRST-ORDER INTERPOLATION:\n\n";
		double L0 = (xp - x[1]) / (x[0] - x[1]);
		double L1 = (xp - x[0]) / (x[1] - x[0]);

		cout << " f1(x) = [(x - x1)/(x0 - x1)]f(x0) + [(x - x0)/(x1 - x0)]f(x1)\n";
		cout << " f1(" << xp << ") = (" << xp << " - " << x[1] << ") / (" << x[0] << " - " << x[1] << ") * " << fx[0];
		cout << " + (" << xp << " - " << x[0] << ") / (" << x[1] << " - " << x[0] << ") * " << fx[1] << endl;

		double f1 = L0 * fx[0] + L1 * fx[1];
		cout << "\n f1(" << xp << ") = " << f1 << endl;
	}

	if (n >= 3) {
		cout << "\n\n SECOND-ORDER INTERPOLATION:\n\n";

		double L0 = ((xp - x[1]) * (xp - x[2])) / ((x[0] - x[1]) * (x[0] - x[2]));
		double L1 = ((xp - x[0]) * (xp - x[2])) / ((x[1] - x[0]) * (x[1] - x[2]));
		double L2 = ((xp - x[0]) * (xp - x[1])) / ((x[2] - x[0]) * (x[2] - x[1]));

		cout << " f2(x) = [(x - x1)(x - x2)/(x0 - x1)(x0 - x2)]f(x0)\n";
		cout << "        + [(x - x0)(x - x2)/(x1 - x0)(x1 - x2)]f(x1)\n";
		cout << "        + [(x - x0)(x - x1)/(x2 - x0)(x2 - x1)]f(x2)\n";

		cout << "\n f2(" << xp << ") = (" << xp << " - " << x[1] << ")(" << xp << " - " << x[2] << ") / ("
			<< x[0] << " - " << x[1] << ")(" << x[0] << " - " << x[2] << ") * " << fx[0] << endl;

		cout << "         + (" << xp << " - " << x[0] << ")(" << xp << " - " << x[2] << ") / ("
			<< x[1] << " - " << x[0] << ")(" << x[1] << " - " << x[2] << ") * " << fx[1] << endl;

		cout << "         + (" << xp << " - " << x[0] << ")(" << xp << " - " << x[1] << ") / ("
			<< x[2] << " - " << x[0] << ")(" << x[2] << " - " << x[1] << ") * " << fx[2] << endl;

		double f2 = L0 * fx[0] + L1 * fx[1] + L2 * fx[2];
		cout << "\n f2(" << xp << ") = " << f2 << endl;
	}

}

void NumericalDifferentiation_Choice() {
	Headers();
	int choice;
	cout << " NUMERICAL DIFFERENTIATION" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] FINITE DIVIDED DIFFERENCE" << endl;
	cout << " [2] HIGHER DERIVATIVES" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		Headers();
		cout << " FINITE DIVIDED DIFFERENCE" << endl << endl << endl;
		NumericalDifferentiation_FiniteDividedDifference();
		Try_Again();
		NumericalDifferentiation_Choice();
		break;

	case 2:
		Headers();
		cout << " HIGHER DERIVATIVES" << endl << endl << endl;
		NumericalDifferentiation_HigherDerivatives();
		Try_Again();
		NumericalDifferentiation_Choice();
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		NumericalDifferentiation_Choice();
	}
}

double evaluatePolynomial(const vector<double>& coeffs, double x) {
	double result = 0.0;
	int degree = coeffs.size() - 1;
	for (int i = 0; i <= degree; ++i) {
		result += coeffs[i] * pow(x, degree - i);
	}
	return result;
}

double evaluateDerivative(const vector<double>& coeffs, double x) {
	double result = 0.0;
	int degree = coeffs.size() - 1;
	for (int i = 0; i < coeffs.size(); ++i) {
		int power = degree - i;
		if (power > 0) {
			result += coeffs[i] * power * pow(x, power - 1);
		}
	}
	return result;
}

double evaluateSecondDerivative(const vector<double>& coeffs, double x) {
	double result = 0.0;
	int degree = coeffs.size() - 1;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		if (power >= 2) {
			result += coeffs[i] * power * (power - 1) * pow(x, power - 2);
		}
	}
	return result;
}

void NumericalDifferentiation_FiniteDividedDifference() {
	int degree;
	cout << " HIGHEST DEGREE : ";
	cin >> degree;

	vector<double> coeffs(degree + 1);
	cout << endl;
	for (int i = degree; i >= 0; --i) {
		if (i == 0)
			cout << " CONSTANT TERM : ";
		else
			cout << " COEFFICIENT OF x^" << i << " : ";
		cin >> coeffs[degree - i];
	}

	cout << "\n\n f(x) = ";
	bool firstTerm = true;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		double c = coeffs[i];

		if (fabs(c) < 1e-12) continue;

		if (!firstTerm) {
			if (c > 0) cout << " + ";
			else cout << " - ";
		}
		else {
			if (c < 0) cout << "-";
			firstTerm = false;
		}

		cout << fixed << setprecision(6);
		double absCoeff = fabs(c);
		if (absCoeff == (int)absCoeff) {
			cout << (int)absCoeff;
		}
		else {
			cout << absCoeff;
		}

		if (power > 0) {
			cout << "x";
			if (power > 1) cout << "^" << power;
		}
	}
	cout << endl << endl;

	double h, xi;
	cout << "\n STEP SIZE h = ";
	cin >> h;
	cout << " POINT OF INTEREST x = ";
	cin >> xi;

	double actual_derivative = evaluateDerivative(coeffs, xi);

	double xi_minus1 = xi - h;
	double xi_plus1 = xi + h;

	double fxi = evaluatePolynomial(coeffs, xi);
	double fxi_minus1 = evaluatePolynomial(coeffs, xi_minus1);
	double fxi_plus1 = evaluatePolynomial(coeffs, xi_plus1);

	cout << fixed << setprecision(6);

	cout << "\n\n REFERENCE POINT:\n\n";
	cout << " xi   = " << xi << endl;
	cout << " xi-1 = xi - h = " << xi << " - " << h << " = " << xi_minus1 << endl;
	cout << " xi+1 = xi + h = " << xi << " + " << h << " = " << xi_plus1 << endl;

	cout << "\n\n FUNCTION VALUES:\n\n";

	cout << " f(xi)   = f(" << xi << ") = ";
	firstTerm = true;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		double c = coeffs[i];
		if (fabs(c) < 1e-12) continue;

		if (!firstTerm) cout << " + ";
		firstTerm = false;

		cout << c;
		if (power > 0) {
			cout << "(" << xi << ")";
			if (power > 1) cout << "^" << power;
		}
	}
	cout << " = " << fxi << endl;

	cout << " f(xi-1) = f(" << xi_minus1 << ") = ";
	firstTerm = true;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		double c = coeffs[i];
		if (fabs(c) < 1e-12) continue;

		if (!firstTerm) cout << " + ";
		firstTerm = false;

		cout << c;
		if (power > 0) {
			cout << "(" << xi_minus1 << ")";
			if (power > 1) cout << "^" << power;
		}
	}
	cout << " = " << fxi_minus1 << endl;

	cout << " f(xi+1) = f(" << xi_plus1 << ") = ";
	firstTerm = true;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		double c = coeffs[i];
		if (fabs(c) < 1e-12) continue;

		if (!firstTerm) cout << " + ";
		firstTerm = false;

		cout << c;
		if (power > 0) {
			cout << "(" << xi_plus1 << ")";
			if (power > 1) cout << "^" << power;
		}
	}
	cout << " = " << fxi_plus1 << endl;

	double forward = (fxi_plus1 - fxi) / h;
	double error_forward = fabs((forward - actual_derivative) / actual_derivative) * 100;

	cout << "\n\n FORWARD FINITE DIVIDED DIFFERENCE:\n\n";
	cout << setprecision(6);
	cout << " f'(xi) = [f(xi+1) - f(xi)] / h" << endl;
	cout << " f'(" << xi << ") = [" << fxi_plus1 << " - " << fxi << "] / " << h << endl;
	cout << " f'(" << xi << ") = " << forward << endl;
	cout << setprecision(2);
	cout << "\n ERROR = |(" << forward << " - " << actual_derivative << ") / " << actual_derivative << "| * 100% = "
		<< error_forward << "%" << endl;

	double backward = (fxi - fxi_minus1) / h;
	double error_backward = fabs((backward - actual_derivative) / actual_derivative) * 100;

	cout << "\n\n BACKWARD FINITE DIVIDED DIFFERENCE:\n\n";
	cout << setprecision(6);
	cout << " f'(xi) = [f(xi) - f(xi-1)] / h" << endl;
	cout << " f'(" << xi << ") = [" << fxi << " - " << fxi_minus1 << "] / " << h << endl;
	cout << " f'(" << xi << ") = " << backward << endl;
	cout << setprecision(2);
	cout << "\n ERROR = |(" << backward << " - " << actual_derivative << ") / " << actual_derivative << "| * 100% = "
		<< error_backward << "%" << endl;

	double central = (fxi_plus1 - fxi_minus1) / (2 * h);
	double error_central = fabs((central - actual_derivative) / actual_derivative) * 100;

	cout << "\n\n CENTRAL FINITE DIVIDED DIFFERENCE:\n\n";
	cout << setprecision(6);
	cout << " f'(xi) = [f(xi+1) - f(xi-1)] / (2h)" << endl;
	cout << " f'(" << xi << ") = [" << fxi_plus1 << " - " << fxi_minus1 << "] / (2 * " << h << ")" << endl;
	cout << " f'(" << xi << ") = " << central << endl;
	cout << setprecision(2);
	cout << "\n ERROR = |(" << central << " - " << actual_derivative << ") / " << actual_derivative << "| * 100% = "
		<< error_central << "%" << endl;
}

string formatCoefficient(double value) {
	ostringstream oss;
	oss << fixed << setprecision(6) << value;
	string s = oss.str();
	if (s.find('.') != string::npos) {
		while (!s.empty() && s.back() == '0') s.pop_back();
		if (!s.empty() && s.back() == '.') s.pop_back();
	}
	return s;
}

void NumericalDifferentiation_HigherDerivatives() {
	int degree;
	cout << " HIGHEST DEGREE : ";
	cin >> degree;

	vector<double> coeffs(degree + 1);
	cout << endl;
	for (int i = degree; i >= 0; --i) {
		if (i == 0)
			cout << " CONSTANT TERM : ";
		else
			cout << " COEFFICIENT OF x^" << i << " : ";
		cin >> coeffs[degree - i];
	}

	cout << "\n\n f(x) = ";
	bool first = true;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		double c = coeffs[i];
		if (fabs(c) < 1e-12) continue;

		if (!first) cout << (c > 0 ? " + " : " - ");
		else if (c < 0) cout << "-";
		first = false;

		string coeffStr = formatCoefficient(fabs(c));
		cout << coeffStr;

		if (power > 0) {
			cout << "x";
			if (power > 1) cout << "^" << power;
		}
	}
	cout << endl << endl;

	double h, xi;
	cout << "\n STEP SIZE h = ";
	cin >> h;
	cout << " POINT OF INTEREST x = ";
	cin >> xi;

	double xi_minus2 = xi - 2 * h;
	double xi_minus1 = xi - h;
	double xi_plus1 = xi + h;
	double xi_plus2 = xi + 2 * h;

	double f_xi_minus2 = evaluatePolynomial(coeffs, xi_minus2);
	double f_xi_minus1 = evaluatePolynomial(coeffs, xi_minus1);
	double f_xi = evaluatePolynomial(coeffs, xi);
	double f_xi_plus1 = evaluatePolynomial(coeffs, xi_plus1);
	double f_xi_plus2 = evaluatePolynomial(coeffs, xi_plus2);

	double actual_second = evaluateSecondDerivative(coeffs, xi);

	cout << fixed << setprecision(6);
	cout << "\n\n REFERENCE POINT:\n\n";
	cout << " xi     = " << xi << endl;
	cout << " xi-2   = xi - 2h = " << xi << " - 2(" << h << ") = " << xi_minus2 << endl;
	cout << " xi-1   = xi - h  = " << xi << " - " << h << " = " << xi_minus1 << endl;
	cout << " xi+1   = xi + h  = " << xi << " + " << h << " = " << xi_plus1 << endl;
	cout << " xi+2   = xi + 2h = " << xi << " + 2(" << h << ") = " << xi_plus2 << endl;

	double forward = (f_xi_plus2 - 2 * f_xi_plus1 + f_xi) / (h * h);
	double error_forward = fabs((forward - actual_second) / actual_second) * 100;

	cout << "\n\n FORWARD FINITE DIFFERENCE (SECOND DERIVATIVE):\n\n";
	cout << " f''(xi) = [f(xi+2) - 2f(xi+1) + f(xi)] / h^2\n";
	cout << " f''(" << xi << ") = [" << f_xi_plus2 << " - 2(" << f_xi_plus1 << ") + " << f_xi << "] / " << h << "^2\n";
	cout << " f''(" << xi << ") = " << forward << endl << endl;
	cout << setprecision(2);
	cout << " ERROR = |(" << forward << " - " << actual_second << ") / " << actual_second << "| * 100% = " << error_forward << "%" << endl;

	double backward = (f_xi - 2 * f_xi_minus1 + f_xi_minus2) / (h * h);
	double error_backward = fabs((backward - actual_second) / actual_second) * 100;

	cout << "\n\n BACKWARD FINITE DIFFERENCE (SECOND DERIVATIVE):\n\n";
	cout << setprecision(6);
	cout << " f''(xi) = [f(xi) - 2f(xi-1) + f(xi-2)] / h^2\n";
	cout << " f''(" << xi << ") = [" << f_xi << " - 2(" << f_xi_minus1 << ") + " << f_xi_minus2 << "] / " << h << "^2\n";
	cout << " f''(" << xi << ") = " << backward << endl << endl;
	cout << setprecision(2);
	cout << " ERROR = |(" << backward << " - " << actual_second << ") / " << actual_second << "| * 100% = " << error_backward << "%" << endl;

	double central = (f_xi_plus1 - 2 * f_xi + f_xi_minus1) / (h * h);
	double error_central = fabs((central - actual_second) / actual_second) * 100;

	cout << "\n\n CENTRAL FINITE DIFFERENCE (SECOND DERIVATIVE):\n\n";
	cout << setprecision(6);
	cout << " f''(xi) = [f(xi+1) - 2f(xi) + f(xi-1)] / h^2\n";
	cout << " f''(" << xi << ") = [" << f_xi_plus1 << " - 2(" << f_xi << ") + " << f_xi_minus1 << "] / " << h << "^2\n";
	cout << " f''(" << xi << ") = " << central << endl << endl;
	cout << setprecision(2);
	cout << " ERROR = |(" << central << " - " << actual_second << ") / " << actual_second << "| * 100% = " << error_central << "%" << endl;
}

void NumericalIntegration_Choice() {
	Headers();
	int choice;
	cout << " NUMERICAL INTEGRATION" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] TRAPEZOIDAL RULE" << endl;
	cout << " [2] ROMBERG INTEGRATION" << endl;
	cout << " [3] SIMPSON'S RULE" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		Headers();
		cout << " TRAPEZOIDAL RULE" << endl << endl << endl;
		NumericalIntegration_Trapezoidal();
		Try_Again();
		NumericalIntegration_Choice();
		break;

	case 2:
		Headers();
		cout << " ROMBERG INTEGRATION" << endl << endl << endl;
		NumericalIntegration_Romberg();
		Try_Again();
		NumericalIntegration_Choice();
		break;

	case 3:
		Headers();
		cout << " SIMPSON'S RULE" << endl << endl << endl;
		NumericalIntegration_Simpson();
		Try_Again();
		NumericalIntegration_Choice();
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER FROM 1 TO 3, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		NumericalIntegration_Choice();
	}
}

string fmt6(double v) {
	ostringstream oss;
	oss << fixed << setprecision(6) << v;
	string s = oss.str();

	if (s.find('.') != string::npos) {
		while (!s.empty() && s.back() == '0') s.pop_back();
		if (!s.empty() && s.back() == '.') s.pop_back();
	}
	return s;
}

double evalPoly(const vector<double>& coeffs, double x) {
	double result = 0.0;
	int degree = (int)coeffs.size() - 1;
	for (int i = 0; i <= degree; ++i) {
		int power = degree - i;
		result += coeffs[i] * pow(x, power);
	}
	return result;
}

string polyString(const vector<double>& coeffs) {
	int degree = (int)coeffs.size() - 1;
	ostringstream out;
	out << "f(x) = ";
	bool first = true;
	for (int i = 0; i <= degree; ++i) {
		double c = coeffs[i];
		int power = degree - i;
		if (fabs(c) < 1e-12) continue;

		if (!first) out << (c > 0 ? " + " : " - ");
		else if (c < 0) out << "-";
		first = false;

		double absC = fabs(c);
		out << fmt6(absC);
		if (power > 0) {
			out << "x";
			if (power > 1) out << "^" << power;
		}
	}
	if (first) out << "0";
	return out.str();
}

double evalBuiltin(int type, double x) {
	switch (type) {
	case 1: return sin(x);
	case 2: return cos(x);
	case 3: return exp(x);
	case 4: return log(x);
	default: return 0.0;
	}
}

string builtinName(int type) {
	switch (type) {
	case 1: return "f(x) = sin(x)";
	case 2: return "f(x) = cos(x)";
	case 3: return "f(x) = e^x";
	case 4: return "f(x) = ln(x)";
	default: return "f(x) = 0";
	}
}

void NumericalIntegration_Trapezoidal() {
	cout << " SELECT FUNCTION TYPE:\n\n";
	cout << " [1] BUILT-IN (sin, cos, exp, ln)\n";
	cout << " [2] POLYNOMIAL\n\n\n";
	cout << " [0] BACK TO PREVIOUS MENU\n\n\n";
	cout << " ENTER CHOICE: ";
	int choice; cin >> choice;

	int builtinType = 0;
	vector<double> coeffs;
	int degree = 0;

	Headers();
	cout << " TRAPEZOIDAL RULE\n\n\n";
	if (choice == 1) {
		cout << " CHOOSE BUILT-IN:\n\n";
		cout << " [1] sin(x)\n";
		cout << " [2] cos(x)\n";
		cout << " [3] e^x\n";
		cout << " [4] ln(x)\n\n\n";
		cout << " ENTER CHOICE: ";
		cin >> builtinType;
	}
	else if (choice == 0) {
		system("cls");
		NumericalIntegration_Choice();
		return;
	}
	else if (choice == 2) {
		cout << " HIGHEST DEGREE : ";
		cin >> degree;
		coeffs.assign(degree + 1, 0.0);
		cout << endl;
		for (int p = degree; p >= 0; --p) {
			if (p == 0) cout << " CONSTANT TERM : ";
			else cout << " COEFFICIENT OF x^" << p << " : ";
			cin >> coeffs[degree - p];
		}
		cout << "\n " << polyString(coeffs) << "\n";
	}
	else {
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		Headers();
		cout << " TRAPEZOIDAL RULE\n\n\n";
		NumericalIntegration_Trapezoidal();
	}

	double a, b; int n;
	cout << "\n\n LOWER LIMIT a = ";
	cin >> a;
	cout << " UPPER LIMIT b = ";
	cin >> b;
	cout << " NUMBER OF SEGMENTS n = ";
	cin >> n;

	double h = (b - a) / n;

	cout << fixed << setprecision(6);
	cout << "\n\n STEP SIZE h = " << h << endl;

	vector<double> xs(n + 1), fs(n + 1);
	for (int i = 0; i <= n; ++i) {
		xs[i] = a + i * h;
		if (choice == 1) fs[i] = evalBuiltin(builtinType, xs[i]);
		else fs[i] = evalPoly(coeffs, xs[i]);
	}

	if (choice == 1) {
		cout << " " << builtinName(builtinType) << "\n";
	}

	cout << "\n\n TRAPEZOIDAL RULE FORMULA:\n\n";
	cout << " J = h [ 1/2 f(a) + f(x_1) + ... + f(x_{n-1}) + 1/2 f(b) ]\n";

	cout << "\n\n SUBSTITUTION:\n\n";
	cout << " J = " << fmt6(h) << " [ 1/2 f(" << fmt6(xs[0]) << ")";

	for (int i = 1; i <= n - 1; ++i) {
		cout << " + f(" << fmt6(xs[i]) << ")";
	}

	cout << " + 1/2 f(" << fmt6(xs[n]) << ") ]\n";

	cout << " J = " << fmt6(h) << " [ 1/2(" << fmt6(fs[0]) << ")";
	for (int i = 1; i <= n - 1; ++i) {
		cout << " + " << fmt6(fs[i]);
	}
	cout << " + 1/2(" << fmt6(fs[n]) << ") ]\n";

	double sum = 0.5 * fs[0] + 0.5 * fs[n];
	for (int i = 1; i <= n - 1; ++i) sum += fs[i];
	double J = h * sum;

	cout << "\n\n FINAL ANSWER:\n\n";
	cout << " J = " << fmt6(J) << "\n";
}

void NumericalIntegration_Romberg() {
	cout << " SELECT FUNCTION TYPE:\n\n";
	cout << " [1] BUILT-IN (sin, cos, exp, ln)\n";
	cout << " [2] POLYNOMIAL\n\n\n";
	cout << " [0] BACK TO PREVIOUS MENU\n\n\n";
	cout << " ENTER CHOICE: ";
	int choice; cin >> choice;

	int builtinType = 0;
	vector<double> coeffs;
	int degree = 0;

	Headers();
	cout << " ROMBERG INTEGRATION\n\n\n";

	if (choice == 1) {
		cout << " CHOOSE BUILT-IN:\n\n";
		cout << " [1] sin(x)\n";
		cout << " [2] cos(x)\n";
		cout << " [3] e^x\n";
		cout << " [4] ln(x)\n\n\n";
		cout << " ENTER CHOICE: ";
		cin >> builtinType;
	}
	else if (choice == 0) {
		system("cls");
		NumericalIntegration_Choice();
		return;
	}
	else if (choice == 2) {
		cout << " HIGHEST DEGREE : ";
		cin >> degree;
		coeffs.assign(degree + 1, 0.0);
		cout << endl;
		for (int p = degree; p >= 0; --p) {
			if (p == 0) cout << " CONSTANT TERM : ";
			else cout << " COEFFICIENT OF x^" << p << " : ";
			cin >> coeffs[degree - p];
		}
		cout << "\n " << polyString(coeffs) << "\n";
	}
	else {
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		Headers();
		cout << " ROMBERG INTEGRATION\n\n\n";
		NumericalIntegration_Romberg();
		return;
	}

	double a, b; int k;
	cout << "\n\n LOWER LIMIT a = ";
	cin >> a;
	cout << " UPPER LIMIT b = ";
	cin >> b;
	cout << " ROMBERG LEVEL k = ";
	cin >> k;

	cout << fixed << setprecision(6);
	cout << "\n\n TRAPEZOIDAL RULE FORMULA:\n\n";
	cout << " J = h [ 1/2 f(a) + f(x_1) + ... + f(x_{n-1}) + 1/2 f(b) ]\n";

	vector<vector<double>> R(k + 1, vector<double>(k + 1, 0.0));

	for (int m = 0; m <= k; ++m) {
		int n = 1 << m;
		double h = (b - a) / n;

		vector<double> xs(n + 1), fs(n + 1);
		for (int i = 0; i <= n; ++i) {
			xs[i] = a + i * h;
			if (choice == 1) fs[i] = evalBuiltin(builtinType, xs[i]);
			else fs[i] = evalPoly(coeffs, xs[i]);
		}

		cout << "\n\n @ k = " << m << " (n = " << n << ")\n";
		cout << " STEP SIZE h = " << h << endl;

		if (choice == 1) cout << " " << builtinName(builtinType) << "\n";
		else cout << " " << polyString(coeffs) << "\n";

		cout << "\n SUBSTITUTION:\n\n";

		cout << " J = " << fmt6(h) << " [ 1/2 f(" << fmt6(xs[0]) << ")";
		for (int i = 1; i <= n - 1; ++i) cout << " + f(" << fmt6(xs[i]) << ")";
		cout << " + 1/2 f(" << fmt6(xs[n]) << ") ]\n";

		cout << " J = " << fmt6(h) << " [ 1/2(" << fmt6(fs[0]) << ")";
		for (int i = 1; i <= n - 1; ++i) cout << " + " << fmt6(fs[i]);
		cout << " + 1/2(" << fmt6(fs[n]) << ") ]\n";

		double sum = 0.5 * fs[0] + 0.5 * fs[n];
		for (int i = 1; i <= n - 1; ++i) sum += fs[i];
		R[m][0] = h * sum;

		cout << "\n J_trap(" << n << ") = " << fmt6(R[m][0]) << "\n";
	}

	cout << "\n\n ROMBERG EXTRAPOLATION:\n\n";
	cout << " Improved Area = (4^k * J_high - J_low) / (4^k - 1)\n";

	for (int p = 1; p <= k; ++p) {
		for (int m = p; m <= k; ++m) {
			double J_high = R[m][p - 1];
			double J_low = R[m - 1][p - 1];
			double factor = pow(4.0, p);
			R[m][p] = (factor * J_high - J_low) / (factor - 1.0);
		}
	}

	cout << "\n\n ROMBERG TABLE:\n\n";
	cout << setw(12) << "J_trap";
	for (int p = 1; p <= k; ++p) cout << setw(12) << "k=" + to_string(p);
	cout << endl;

	for (int m = 0; m <= k; ++m) {
		cout << setw(12) << fixed << setprecision(6) << R[m][0];
		for (int p = 1; p <= k; ++p) {
			if (p <= m) cout << setw(12) << fixed << setprecision(6) << R[m][p];
			else cout << setw(12) << " ";
		}
		cout << "\n";
	}

	cout << "\n\n FINAL ANSWER:\n\n";
	cout << " J = " << fixed << setprecision(6) << R[k][k] << "\n";
}

void NumericalIntegration_Simpson() {
	cout << " SELECT FUNCTION TYPE:\n\n";
	cout << " [1] BUILT-IN (sin, cos, exp, ln)\n";
	cout << " [2] POLYNOMIAL\n\n\n";
	cout << " [0] BACK TO PREVIOUS MENU\n\n\n";
	cout << " ENTER CHOICE: ";
	int choice; cin >> choice;

	int builtinType = 0;
	vector<double> coeffs;
	int degree = 0;

	Headers();
	cout << " SIMPSON'S RULE\n\n\n";

	if (choice == 1) {
		cout << " CHOOSE BUILT-IN:\n\n";
		cout << " [1] sin(x)\n";
		cout << " [2] cos(x)\n";
		cout << " [3] e^x\n";
		cout << " [4] ln(x)\n\n\n";
		cout << " ENTER CHOICE: ";
		cin >> builtinType;
	}
	else if (choice == 0) {
		system("cls");
		NumericalIntegration_Choice();
		return;
	}
	else if (choice == 2) {
		cout << " HIGHEST DEGREE : ";
		cin >> degree;
		coeffs.assign(degree + 1, 0.0);
		cout << endl;
		for (int p = degree; p >= 0; --p) {
			if (p == 0) cout << " CONSTANT TERM : ";
			else cout << " COEFFICIENT OF x^" << p << " : ";
			cin >> coeffs[degree - p];
		}
		cout << "\n\n " << polyString(coeffs) << "\n";
	}
	else {
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		Headers();
		cout << " SIMPSON'S RULE\n\n\n";
		NumericalIntegration_Simpson();
		return;
	}

	double a, b;
	cout << "\n\n LOWER LIMIT a = ";
	cin >> a;
	cout << " UPPER LIMIT b = ";
	cin >> b;

	cout << fixed << setprecision(6);

	double h13 = (b - a) / 2.0;
	double x0 = a;
	double x1 = a + h13;
	double x2 = b;

	cout << "\n\n SIMPSON'S 1/3 RULE:\n\n";
	cout << " I = (b - a) [f(x0) + 4f(x1) + f(x2)] / 6\n";

	auto evalFunc = [&](double x) {
		return (choice == 1) ? evalBuiltin(builtinType, x) : evalPoly(coeffs, x);
		};

	auto showEval = [&](double x, string label) {
		cout << "\n " << label << " = f(" << fixed << setprecision(6) << x << ") = ";
		if (choice == 2) {
			for (int i = 0; i < coeffs.size(); ++i) {
				int power = coeffs.size() - 1 - i;
				cout << fixed << setprecision(6) << coeffs[i] << "(" << x << ")^" << power;
				if (i < coeffs.size() - 1) cout << " + ";
			}
		}
		else {
			cout << builtinName(builtinType).substr(6) << "(" << x << ")";
		}
		cout << "\n " << label << " = " << fixed << setprecision(6) << evalFunc(x) << "\n";
		};

	showEval(x0, "f(x0)");
	showEval(x1, "f(x1)");
	showEval(x2, "f(x2)");

	double f0 = evalFunc(x0);
	double f1 = evalFunc(x1);
	double f2 = evalFunc(x2);

	cout << "\n\n SUBSTITUTION:\n\n";
	cout << " I = " << fixed << setprecision(6) << (b - a)
		<< " [" << f0 << " + 4(" << f1 << ") + " << f2 << "] / 6\n";

	double I13 = (b - a) * (f0 + 4 * f1 + f2) / 6.0;
	cout << "\n\n FINAL ANSWER (1/3 RULE):\n\n";
	cout << " I = " << fixed << setprecision(6) << I13 << "\n";

	double h38 = (b - a) / 3.0;
	double x3_0 = a;
	double x3_1 = a + h38;
	double x3_2 = a + 2 * h38;
	double x3_3 = b;

	cout << "\n\n SIMPSON'S 3/8 RULE:\n\n";
	cout << " I = (b - a) [f(x0) + 3f(x1) + 3f(x2) + f(x3)] / 8\n";

	showEval(x3_0, "f(x0)");
	showEval(x3_1, "f(x1)");
	showEval(x3_2, "f(x2)");
	showEval(x3_3, "f(x3)");

	double f3_0 = evalFunc(x3_0);
	double f3_1 = evalFunc(x3_1);
	double f3_2 = evalFunc(x3_2);
	double f3_3 = evalFunc(x3_3);

	cout << "\n\n SUBSTITUTION:\n\n";
	cout << " I = " << fixed << setprecision(6) << (b - a)
		<< " [" << f3_0 << " + 3(" << f3_1 << ") + 3(" << f3_2 << ") + " << f3_3 << "] / 8\n";

	double I38 = (b - a) * (f3_0 + 3 * f3_1 + 3 * f3_2 + f3_3) / 8.0;
	cout << "\n\n FINAL ANSWER (3/8 RULE):\n\n";
	cout << " I = " << fixed << setprecision(6) << I38 << "\n";
}

void NumericalDE_Choice() {
	Headers();
	int choice;
	cout << " NUMERICAL DIFFERENTIAL EQUATIONS" << endl << endl << endl;
	cout << " CHOOSE A METHOD: " << endl << endl;
	cout << " [1] FOURTH-ORDER RUNGE-KUTTA METHOD" << endl;
	cout << " [2] HIGHER ORDER ORDINARY DIFFERENTIAL EQUATION" << endl << endl << endl;
	cout << " [0] BACK TO MAIN MENU" << endl << endl << endl;
	cout << " ENTER CHOICE: ";
	cin >> choice;

	switch (choice) {
	case 1:
		Headers();
		cout << " FOURTH-ORDER RUNGE-KUTTA METHOD" << endl << endl << endl;
		NumericalDE_RungeKutta();
		Try_Again();
		NumericalDE_Choice();
		break;

	case 2:
		Headers();
		cout << " HIGHER ORDER ORDINARY DIFFERENTIAL EQUATION" << endl << endl << endl;
		NumericalDE_HigherOrderODE();
		Try_Again();
		NumericalDE_Choice();
		break;

	case 0:
		system("cls");
		MainMenu();
		break;

	default:
		cin.clear();
		cin.ignore(10000, '\n');
		Headers();
		cout << " INVALID CHOICE! PLEASE ENTER 1, 2, OR 0 ONLY." << endl << endl << endl;
		system("pause");
		NumericalDE_Choice();
	}
}

double f(double a, double b, double x, double y) {
	return a * x + b * y;
}

void NumericalDE_RungeKutta() {
	cout << fixed << setprecision(6);

	double a, b;
	cout << " COEFFICIENT FOR x : "; cin >> a;
	cout << " COEFFICIENT FOR y : "; cin >> b;

	double x0, y0, h, x_target;
	cout << "\n INITIAL x0 = "; cin >> x0;
	cout << " INITIAL y0 = "; cin >> y0;
	cout << " STEP SIZE h = "; cin >> h;
	cout << " FIND y AT x = "; cin >> x_target;

	double x = x0;
	double y = y0;
	int step = 1;

	while (x < x_target - 1e-9) {
		cout << "\n\n================ STEP TO x = " << x + h << " =================\n\n";

		double k1 = h * f(a, b, x, y);
		cout << " k1 = h * f(x0, y0)\n";
		cout << " k1 = " << h << " * f(" << x << ", " << y << ")\n";
		cout << " k1 = " << h << " * (" << a << "*" << x << " + " << b << "*" << y << ")\n";
		cout << " k1 = " << k1 << "\n\n";

		double x1 = x + h / 2.0;
		double y1 = y + k1 / 2.0;
		double k2 = h * f(a, b, x1, y1);
		cout << " k2 = h * f(x0 + h/2, y0 + k1/2)\n";
		cout << " k2 = " << h << " * f(" << x1 << ", " << y1 << ")\n";
		cout << " k2 = " << h << " * (" << a << "*" << x1 << " + " << b << "*" << y1 << ")\n";
		cout << " k2 = " << k2 << "\n\n";

		double y2 = y + k2 / 2.0;
		double k3 = h * f(a, b, x1, y2);
		cout << " k3 = h * f(x0 + h/2, y0 + k2/2)\n";
		cout << " k3 = " << h << " * f(" << x1 << ", " << y2 << ")\n";
		cout << " k3 = " << h << " * (" << a << "*" << x1 << " + " << b << "*" << y2 << ")\n";
		cout << " k3 = " << k3 << "\n\n";

		double x2 = x + h;
		double y3 = y + k3;
		double k4 = h * f(a, b, x2, y3);
		cout << " k4 = h * f(x0 + h, y0 + k3)\n";
		cout << " k4 = " << h << " * f(" << x2 << ", " << y3 << ")\n";
		cout << " k4 = " << h << " * (" << a << "*" << x2 << " + " << b << "*" << y3 << ")\n";
		cout << " k4 = " << k4 << "\n\n";

		double y_new = y + (1.0 / 6.0) * (k1 + 2 * k2 + 2 * k3 + k4);

		cout << "\n y(x0 + h) = y0 + (1/6)(k1 + 2k2 + 2k3 + k4)\n";
		cout << " y(" << x + h << ") = " << y
			<< " + (1/6)(" << k1 << " + 2(" << k2 << ") + 2(" << k3 << ") + " << k4 << ")\n";
		cout << " y(" << x + h << ") = " << y_new << "\n";

		y = y_new;
		x = x + h;
		step++;
	}

	cout << "\n\n FINAL RESULT:\n\n";
	cout << " y(" << x_target << ") = " << y << "\n";
}

double F(double x, double y, double u) {
	return u;
}

double G(double a, double b, double c, double x, double y, double u) {
	return a * x + b * y + c * u;
}

void NumericalDE_HigherOrderODE() {
	cout << fixed << setprecision(6);
	cout << "\n\n FOURTH-ORDER RUNGE-KUTTA FOR SECOND-ORDER DE VIA SYSTEM FORM\n\n";

	double a, b, c;
	cout << " ENTER COEFFICIENT a FOR x IN G(x,y,u) = ax + by + cu : "; cin >> a;
	cout << " ENTER COEFFICIENT b FOR y IN G(x,y,u) = ax + by + cu : "; cin >> b;
	cout << " ENTER COEFFICIENT c FOR u IN G(x,y,u) = ax + by + cu : "; cin >> c;

	double x0, y0, u0, h, x_target;
	cout << "\n INITIAL x0 = "; cin >> x0;
	cout << " INITIAL y0 = "; cin >> y0;
	cout << " INITIAL u0 = "; cin >> u0;
	cout << " STEP SIZE h = "; cin >> h;
	cout << " FIND y AT x = "; cin >> x_target;

	double x = x0;
	double y = y0;
	double u = u0;

	while (x < x_target - 1e-9) {
		cout << "\n\n================ STEP TO x = " << x + h << " =================\n\n";

		double k1 = h * F(x, y, u);
		double G1 = G(a, b, c, x, y, u);
		double Q1 = h * G1;
		cout << " k1 = h * F(x, y, u)\n";
		cout << " k1 = " << h << " * F(" << x << ", " << y << ", " << u << ")\n";
		cout << " k1 = " << h << " * (" << F(x, y, u) << ")\n";
		cout << " k1 = " << k1 << "\n\n";

		cout << " Q1 = h * G(x, y, u)\n";
		cout << " Q1 = " << h << " * G(" << x << ", " << y << ", " << u << ")\n";
		cout << " Q1 = " << h << " * [" << a << "(" << x << ") + " << b << "(" << y << ") + " << c << "(" << u << ")]\n";
		cout << " Q1 = " << Q1 << "\n\n";

		double x1 = x + h / 2.0;
		double y1 = y + k1 / 2.0;
		double u1 = u + Q1 / 2.0;

		double k2 = h * F(x1, y1, u1);
		double G2 = G(a, b, c, x1, y1, u1);
		double Q2 = h * G2;
		cout << " k2 = h * F(x0 + h/2, y0 + k1/2, u0 + Q1/2)\n";
		cout << " k2 = " << h << " * F(" << x1 << ", " << y1 << ", " << u1 << ")\n";
		cout << " k2 = " << h << " * (" << F(x1, y1, u1) << ")\n";
		cout << " k2 = " << k2 << "\n\n";

		cout << " Q2 = h * G(x0 + h/2, y0 + k1/2, u0 + Q1/2)\n";
		cout << " Q2 = " << h << " * G(" << x1 << ", " << y1 << ", " << u1 << ")\n";
		cout << " Q2 = " << h << " * [" << a << "(" << x1 << ") + " << b << "(" << y1 << ") + " << c << "(" << u1 << ")]\n";
		cout << " Q2 = " << Q2 << "\n\n";

		double y2 = y + k2 / 2.0;
		double u2 = u + Q2 / 2.0;

		double k3 = h * F(x1, y2, u2);
		double G3 = G(a, b, c, x1, y2, u2);
		double Q3 = h * G3;
		cout << " k3 = h * F(x0 + h/2, y0 + k2/2, u0 + Q2/2)\n";
		cout << " k3 = " << h << " * F(" << x1 << ", " << y2 << ", " << u2 << ")\n";
		cout << " k3 = " << h << " * (" << F(x1, y2, u2) << ")\n";
		cout << " k3 = " << k3 << "\n\n";

		cout << " Q3 = h * G(x0 + h/2, y0 + k2/2, u0 + Q2/2)\n";
		cout << " Q3 = " << h << " * G(" << x1 << ", " << y2 << ", " << u2 << ")\n";
		cout << " Q3 = " << h << " * [" << a << "(" << x1 << ") + " << b << "(" << y2 << ") + " << c << "(" << u2 << ")]\n";
		cout << " Q3 = " << Q3 << "\n\n";

		double x2 = x + h;
		double y3 = y + k3;
		double u3 = u + Q3;

		double k4 = h * F(x2, y3, u3);
		double G4 = G(a, b, c, x2, y3, u3);
		double Q4 = h * G4;
		cout << " k4 = h * F(x0 + h, y0 + k3, u0 + Q3)\n";
		cout << " k4 = " << h << " * F(" << x2 << ", " << y3 << ", " << u3 << ")\n";
		cout << " k4 = " << h << " * (" << F(x2, y3, u3) << ")\n";
		cout << " k4 = " << k4 << "\n\n";

		cout << " Q4 = h * G(x0 + h, y0 + k3, u0 + Q3)\n";
		cout << " Q4 = " << h << " * G(" << x2 << ", " << y3 << ", " << u3 << ")\n";
		cout << " Q4 = " << h << " * [" << a << "(" << x2 << ") + " << b << "(" << y3 << ") + " << c << "(" << u3 << ")]\n";
		cout << " Q4 = " << Q4 << "\n\n";

		y = y + (1.0 / 6.0) * (k1 + 2 * k2 + 2 * k3 + k4);
		u = u + (1.0 / 6.0) * (Q1 + 2 * Q2 + 2 * Q3 + Q4);
		x = x + h;

		cout << "\n y(x0 + h) = y0 + (1/6)(k1 + 2k2 + 2k3 + k4)\n";
		cout << " y(" << x << ") = " << y0
			<< " + (1/6)(" << k1 << " + 2(" << k2 << ") + 2(" << k3 << ") + " << k4 << ")\n";
		cout << " y(" << x << ") = " << y << "\n\n";

		cout << " u(x0 + h) = u0 + (1/6)(Q1 + 2Q2 + 2Q3 + Q4)\n";
		cout << " u(" << x << ") = " << u0
			<< " + (1/6)(" << Q1 << " + 2(" << Q2 << ") + 2(" << Q3 << ") + " << Q4 << ")\n";
		cout << " u(" << x << ") = " << u << "\n";
	}

	cout << "\n\n FINAL RESULT:\n";
	cout << " y(" << x_target << ") = " << y << "\n";
	cout << " u(" << x_target << ") = " << u << "\n";
}



