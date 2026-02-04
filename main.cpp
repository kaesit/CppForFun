#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main()
{
     cout << "Hello" << endl;
     cout << max(1, 5) << endl;
     cout << sqrt(64) << endl;
     int matrix[3][3] = {
     {1, 2, 3},{4, 5, 6},{7, 8, 9}
     };
     for (int i = 0; i < 3; i++)
     {
     	for(int j = 0; j < 3; j++)
     	{
     		cout << matrix[i][j] << " ";
	}
	cout << endl;
     }
     vector<int> ages = {12, 43, 54, 65, 16, 18, 21};
     vector<string> cars = {"BMW", "VOLVO", "MERCEDES", "PORCHSE"};
     for(string car : cars)
     {
     	cout << car << endl;
     }
     int count = 0;
     int size_for_ages_vector = ages.size();
     for(int i = 0; i < size_for_ages_vector; i++)
     {
     	if(ages[i] >= 18)
     	{
	     count += 1;	
	}
     }
     cout << count << " people can get driver license and " << size_for_ages_vector - count << " people can't" <<endl;
     int size = cars.size();
     cout << "The length of cars vector is: " << size << endl;
     cout << "This stupid line is typed on neovim and i struggled a lot" << endl;
     
     return 0;
}
