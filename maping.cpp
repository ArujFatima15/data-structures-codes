#include<iostream>
using namespace std;
int main(){
int arr[2][3] = {
	{1,2,3},
	{4,5,6}
};
int rowmaijor[6];
int columnmaijor[6];
//row maijor maping
for(int i = 0;i < 2;i++) {
	for (int j = 0;j <= 3;j++) {
		int index = i * 3 + j;
		rowmaijor[index] = arr[i][j];
	}
}
//column maijor maping
for (int i = 0;i < 2;i++) {
	for (int j = 0;j < 3;j++) {
		int index = j * 2 + i;
		columnmaijor[index] = arr[i][j];
	}
}
for (int i = 0;i < 6;i++) {
	cout << rowmaijor[i] << " ";
}
cout << endl;
for (int i = 0;i < 6;i++) {
	cout << columnmaijor[i] << " ";
}

return 0;
}
