
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
using namespace std;
double vector(double VEC1[], double VEC2[]) {
	double RES=0;
	for (int i = 0; i < 3;i++) {
		for (int j = 0;j < 3;j++) {
			if (j == i) {
				RES += VEC1[i] * VEC2[j];
			}
		
		}

	}
	return RES;
}



int main() {
	setlocale(LC_ALL, "RUS");
	double x[]{ 1,2,3 };
	double y[]{ 2,3,1 };
	cout<<"скалярное произведение векторов : " << vector(x, y) << endl;
	double length1 = pow((pow(x[0], 2) + pow(x[1], 2) + pow(x[2], 2)),0.5);
	double length2 = pow((pow(y[0], 2) + pow(y[1], 2) + pow(y[2], 2)), 0.5);
	if (length1==length2) {
		cout << "длины векторов равны" << endl;
		
	}
	else {
		cout << "длины векторов не равны" << endl;
	}








	return 0;
}