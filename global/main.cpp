#include <iostream>
#include <atomic>
#include <thread>
using namespace std;

atomic <int> counter{ 0 };
int arr[10];

void EvenEl()
{
	for (int i = 0; i < 10; i++)
	{
		if (arr[i] % 2 == 0)
		{
			counter++;
		}
	}
}



void NegEl()
{
	for (int i = 0; i < 10; i++)
	{
		if (arr[i] < 0 && arr[i] % 2 != 0)
		{
			counter++;
		}
	}
}


int main()
{
	srand(time(0));
	for (int i = 0; i < 10; i++)
	{
		arr[i] = rand() % 41 - 20;
		cout << arr[i] << "\t";
	}


	thread t1(EvenEl);
	thread t2(NegEl);

	t1.join();
	t2.join();

	cout << "Counter: " << counter << endl << endl;
}